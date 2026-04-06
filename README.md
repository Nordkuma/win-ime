# ime
A CLI tool to switch IME on Windows (Subsystem for Linux).

## How it works
ime uses `SendInput` with the `VK_IME_ON` / `VK_IME_OFF` virtual keys to control the IME state of the currently focused window.

## Requirements
* Windows 11
* WSL2 (Ubuntu/Debian) with MinGW-w64

## Install
Run the following in WSL:
```shell
sudo apt install mingw-w64 # installs MinGW-w64 (first time only)

make install   # installs to /usr/local/bin/ime
make uninstall # removes the binary
```

## Usage
```shell
ime on  # enable IME
ime off # disable IME
```
