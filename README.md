# ViMoTest Samples

This repository contains sample projects for the ViMoTest language (https://github.com/vimotest/mps-vimotest).

Documentation: https://github.com/vimotest/mps-vimotest/wiki (start with [Getting Started](https://github.com/vimotest/mps-vimotest/wiki/Getting-Started)).

## Task Manager

![TaskListViewModel](screenshots/screenshot_vimotest_taskview_viewmodel.png)

![TaskListViewModel Test](screenshots/screenshot_vimotest_taskview_test.png)

The JavaFX implementation project for the simple task manager application can be found in the subdirectory `taskmanager`.
There is a gradle task `copyGeneratedSources` in the sub-project to copy the generated sources from `solutions/de.vimotest.examples.taskmanager/source_gen` to the local `src/taskmanager/generated` folder, where it is integrated to the taskmanager build process.

See: [Task Manager Example](taskmanager/Readme.md)

### C++ and C#

The same ViMoTest model also generates C++ and C# code. The view model, its logic and the test environment are implemented (without a GUI) in:

| Language | Directory | Requirements | Build and run the tests (from the repository root) |
|---|---|---|---|
| C++ | `taskmanager-cpp` | C++17 compiler, CMake >= 3.14 | `gradlew testCppTaskManager` |
| C# | `taskmanager-csharp` | .NET 9 SDK | `gradlew testCsharpTaskManager` |

Both tasks first copy the generated sources from `source_gen` into the respective project. Set `CMAKE_PATH` / `CTEST_PATH` if the CMake tools are not on the `PATH`.

The languages are selected by the generation plan of the solution `de.vimotest.examples.taskmanager` (facet *Custom Generation*): `de.vimotest.genplan.main` generates all languages, while e.g. `de.vimotest.genplan.vimotestToJava` generates only Java.

## Getting Started

## Setup Option 1: Via Gradle

* ensure you use JDK 17 or newer to run Gradle (the wrapper uses Gradle 8.10.2; CI builds with JDK 21)
* execute `gradlew openProjectInMps` (Windows), `./gradlew openProjectInMps` (MacOS/Linux)
  * this downloads MPS for your current OS and creates an executable installation in `build/mps-bundle`
  * Windows: executes `build/mps-bundle/mps/bin/mps.bat`
  * MacOS: executes `build/mps-bundle/Contents/MacOS/mps`
* usually the procedure takes about 2-5 min.
* then, when MPS has opened, the project is ready
  * if you observe a "No project was found to open the file in" error, simply try it again

## Setup Option 2: Install MPS Manually

* download MPS 2026.2 from https://www.jetbrains.com/mps/download/
* download `vimotest-plugins-all.zip` from the latest release: https://github.com/vimotest/mps-vimotest/releases/latest
* extract the downloaded ZIP, such that there are four ZIPs in the folder
  * `mps-vimotest.zip`, `alfi.zip`, `CppBaseLanguage.zip`, `CsBaseLanguage.zip`
* start MPS and install the plugins via `Settings`/`Plugins`/`Install Plugin from Disk...`
  * select sequentially the four ZIPs in this order: `CppBaseLanguage.zip`, `CsBaseLanguage.zip`, `alfi.zip`, `mps-vimotest.zip`
  * restart MPS

## Setup Option 3: Download ViMoTest MPS Bundle

* download the MPS bundle for your operating system from the latest release: https://github.com/vimotest/mps-vimotest/releases/latest
  * Windows: `vimotest-mps-bundle-windows-x64.zip`
  * MacOS
    * Silicon: `vimotest-mps-bundle-osx-aarch64.zip`
    * Intel: `vimotest-mps-bundle-osx-x64.zip`
    * Important: MacOS will not allow to run the downloaded application, because it is not signed, you can allow it by executing the following command in the terminal: `xattr -dr com.apple.quarantine /path/to/extracted/Contents`
  * Linux: `vimotest-mps-bundle-linux-x64.zip`
* extract the downloaded ZIP and start MPS
  * Windows: `bin/mps.bat`
  * Linux: `bin/mps.sh`
  * MacOS: `Contents/MacOS/mps`

## Import the sample projects

* open this `mps-vimotest-samples` repository as project in MPS
  * ![mps-vimotest-samples-project.png](screenshots/mps-vimotest-samples-project.png)
  * to generate: in menu `Build`/`Make Project`, or right click on the module `de.vimotest.examples.taskmanager` and select `Make Solution`
  * generated sources are in the `solutions/de.vimotest.examples.taskmanager/source_gen` folder
* (optionally): switch to light theme in MPS under `Settings`/`Appearance & Behavior`/`Appearance`/`Theme`/`IntelliJ Light`
