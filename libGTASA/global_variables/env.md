# Global `env`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4628` |
| **Type** | `JNIEnv *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** audiotrack.c:41

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: env
// Address:  0x9b4628
// Type:     JNIEnv *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  audiotrack.c:41


JNIEnv * env;  // uninitialized / value not decoded
```

## Reading Functions (decompiler LOAD)

_P-code analysis — functions that read this symbol:_

- **Folder:** `alc_audiotrack_deinit_0x414200` | **Qualified:** `alc_audiotrack_deinit`
- **Folder:** `android_open_playback_0x41a024` | **Qualified:** `android_open_playback`
- **Folder:** `thread_function_0x41a3e8` | **Qualified:** `thread_function`

## Cross-References (Ghidra Reference Manager)

**Incoming:** 25 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41a07c` | android_open_playback | — | PARAM | No |
| `0x41a0bc` | android_open_playback | — | READ | No |
| `0x41a0e0` | android_open_playback | — | READ | No |
| `0x41a0f4` | android_open_playback | — | READ | No |
| `0x41a124` | android_open_playback | — | READ | No |
| `0x41a154` | android_open_playback | — | READ | No |
| `0x41a188` | android_open_playback | — | READ | No |
| `0x41a1b4` | android_open_playback | — | READ | No |
| `0x41a1e0` | android_open_playback | — | READ | No |
| `0x41a20c` | android_open_playback | — | READ | No |
| `0x41a460` | thread_function | — | PARAM | No |
| `0x41a46c` | thread_function | — | READ | No |
| `0x41a4e8` | thread_function | — | READ | No |
| `0x41a5ac` | thread_function | — | READ | No |
| `0x41a5e4` | thread_function | — | READ | No |
| `0x41a60c` | thread_function | — | READ | No |
| `0x41a654` | thread_function | — | READ | No |
| `0x41a770` | thread_function | — | READ | No |
| `0x41a790` | thread_function | — | READ | No |
| `0x41a7b0` | thread_function | — | READ | No |
| `0x41a690` | thread_function | — | READ | No |
| `0x41a6b8` | thread_function | — | READ | No |
| `0x41a6e8` | thread_function | — | READ | No |
| `0x41a704` | thread_function | — | READ | No |
| `0x414244` | alc_audiotrack_deinit | — | READ | No |
