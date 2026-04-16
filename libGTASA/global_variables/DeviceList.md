# Global `DeviceList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b41e8` |
| **Type** | `ALCdevice *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ALc.c:703

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DeviceList
// Address:  0x9b41e8
// Type:     ALCdevice *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ALc.c:703


ALCdevice * DeviceList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 38 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fb0e4` | alcIsExtensionPresent | — | READ | No |
| `0x3fb304` | alcGetProcAddress | — | READ | No |
| `0x3fb484` | alcGetEnumValue | — | READ | No |
| `0x3fb5ec` | alcCreateContext | — | READ | No |
| `0x3facb4` | alcGetIntegerv | — | READ | No |
| `0x3fa3b0` | alcGetError | — | READ | No |
| `0x3fa570` | alcGetString | — | READ | No |
| `0x3fa718` | alcGetString | — | READ | No |
| `0x3fa674` | alcGetString | — | READ | No |
| `0x3faa7c` | alcGetString | — | READ | No |
| `0x3fa9e4` | alcGetString | — | READ | No |
| `0x3fa8cc` | alcGetString | — | READ | No |
| `0x3f97b4` | alc_cleanup | — | READ | No |
| `0x3f97b8` | alc_cleanup | — | WRITE | No |
| `0x3ffad8` | alcIsRenderFormatSupportedSOFT | — | READ | No |
| `0x3ffcc4` | alcRenderSamplesSOFT | — | READ | No |
| `0x3ff0e8` | alcCaptureCloseDevice | — | READ | No |
| `0x3ff0ec` | alcCaptureCloseDevice | — | READ | No |
| `0x3ff104` | alcCaptureCloseDevice | — | READ | No |
| `0x3ff238` | alcCaptureStart | — | READ | No |
| `0x3ff3f4` | alcCaptureStop | — | READ | No |
| `0x3ff5b8` | alcCaptureSamples | — | READ | No |
| `0x3ffa2c` | alcLoopbackOpenDeviceSOFT | — | READ | No |
| `0x3ffa38` | alcLoopbackOpenDeviceSOFT | — | READ | No |
| `0x3ffa1c` | alcLoopbackOpenDeviceSOFT | — | WRITE | No |
| `0x3fe9a4` | alcCloseDevice | — | READ | No |
| `0x3fe9a8` | alcCloseDevice | — | READ | No |
| `0x3fe9c0` | alcCloseDevice | — | READ | No |
| `0x3feb88` | alcGetDeviceReferenceCount | — | READ | No |
| `0x3feb8c` | alcGetDeviceReferenceCount | — | READ | No |
| `0x3feba4` | alcGetDeviceReferenceCount | — | READ | No |
| `0x3ff048` | alcCaptureOpenDevice | — | READ | No |
| `0x3ff054` | alcCaptureOpenDevice | — | READ | No |
| `0x3ff038` | alcCaptureOpenDevice | — | WRITE | No |
| `0x3fceec` | VerifyContext | — | READ | No |
| `0x3fd9f4` | alcOpenDevice | — | READ | No |
| `0x3fda00` | alcOpenDevice | — | READ | No |
| `0x3fd9e4` | alcOpenDevice | — | WRITE | No |
