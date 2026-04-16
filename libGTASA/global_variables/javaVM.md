# Global `javaVM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4620` |
| **Type** | `JavaVM *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** android.c:6

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: javaVM
// Address:  0x9b4620
// Type:     JavaVM *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  android.c:6


JavaVM * javaVM;  // uninitialized / value not decoded
```

## Reading Functions (decompiler LOAD)

_P-code analysis — functions that read this symbol:_

- **Folder:** `android_open_playback_0x41a024` | **Qualified:** `android_open_playback`
- **Folder:** `thread_function_0x41a3e8` | **Qualified:** `thread_function`

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x413704` | OpenAL_Android_Init | — | WRITE | No |
| `0x41371c` | OpenAL_Android_Init | — | WRITE | No |
| `0x4136d8` | android_JNI_OnLoad | — | WRITE | No |
| `0x413738` | alcGetJavaVM | — | READ | No |
| `0x413750` | alcGetJavaVM | — | WRITE | No |
| `0x413764` | alcGetJavaVM | — | WRITE | No |
| `0x41a03c` | android_open_playback | — | READ | No |
| `0x41a05c` | android_open_playback | — | WRITE | No |
| `0x41a070` | android_open_playback | — | WRITE | No |
| `0x41a418` | thread_function | — | READ | No |
| `0x41a434` | thread_function | — | WRITE | No |
| `0x41a448` | thread_function | — | WRITE | No |
| `0x414210` | alc_audiotrack_deinit | — | READ | No |
| `0x414228` | alc_audiotrack_deinit | — | WRITE | No |
| `0x41423c` | alc_audiotrack_deinit | — | WRITE | No |
