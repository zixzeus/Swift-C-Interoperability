// swift-tools-version: 6.1
import PackageDescription

let package = Package(
    name: "MathDemo",
    platforms: [
        .macOS(.v15),
        .iOS(.v16)
    ],
    products: [
        .library(
            name: "MathLibrary",
            targets: ["MathLibrary"]),
        .executable(
            name: "MathDemo",
            targets: ["MathDemo"]),
    ],
    targets: [
        .target(
            name: "MathLibrary",
            path: "Sources/MathLibrary",
            publicHeadersPath: "include",
            cxxSettings: [
                .unsafeFlags([
                    "-I../install/include"
                ])
            ],
            linkerSettings: [
                .unsafeFlags([
                    "-L../install/lib",
                    "-lMathLib"
                ])
            ]
        ),
        .executableTarget(
            name: "MathDemo",
            dependencies: ["MathLibrary"],
            swiftSettings: [.interoperabilityMode(.Cxx)]
        ),
    ],
    cxxLanguageStandard: .cxx17
)
