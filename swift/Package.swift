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
            name: "CxxMathLibrary",
            targets: ["CxxMathLibrary"]),
        .executable(
            name: "MathDemo",
            targets: ["MathDemo"]),
    ],
    targets: [
        // C++ library target - Swift Package Manager will auto-generate module map
        .target(
            name: "CxxMathLibrary",
            path: "Sources/CxxMathLibrary",
            publicHeadersPath: "include"
        ),
        // Swift executable target that uses C++ library
        .executableTarget(
            name: "MathDemo",
            dependencies: ["CxxMathLibrary"],
            swiftSettings: [.interoperabilityMode(.Cxx)]
        ),
    ],
    cxxLanguageStandard: .cxx17
)