# Global `s_NVEvent_0083740c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83740c` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4e 56 45 76 65 6e 74 00`

**Decoded Value:** `NVEvent`

### C-like Declaration

```c
// Global Variable: s_NVEvent_0083740c
// Address:  0x83740c
// Type:     string
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4e 56 45 76 65 6e 74 00
// Decoded value:   NVEvent

const char* s_NVEvent_0083740c = "NVEvent";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 47 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42ad90` | NVEventCleanup | — | PARAM | No |
| `0x42adbc` | NVEventCleanup | — | PARAM | No |
| `0x42ae74` | NVEventQuitAndWait | — | PARAM | No |
| `0x42aeb4` | NVEventQuitAndWait | — | PARAM | No |
| `0x42aed8` | NVEventQuitAndWait | — | PARAM | No |
| `0x428228` | NVEventJNIInit | — | PARAM | No |
| `0x428244` | NVEventJNIInit | — | PARAM | No |
| `0x428260` | NVEventJNIInit | — | PARAM | No |
| `0x429e14` | NVEventJNIInit | — | PARAM | No |
| `0x429ef4` | NVEventJNIInit | — | PARAM | No |
| `0x42a028` | NVEventJNIInit | — | PARAM | No |
| `0x42a364` | NVEventJNIInit | — | PARAM | No |
| `0x42a3f0` | NVEventJNIInit | — | PARAM | No |
| `0x42a408` | NVEventJNIInit | — | PARAM | No |
| `0x42a430` | NVEventJNIInit | — | PARAM | No |
| `0x42a46c` | NVEventJNIInit | — | PARAM | No |
| `0x427bb4` | NVEventWaitForEvents | — | PARAM | No |
| `0x427c44` | NVEventWaitForEvents | — | PARAM | No |
| `0x427c94` | scanForEvents | — | PARAM | No |
| `0x427cfc` | scanForEvents | — | PARAM | No |
| `0x427d2c` | scanForEvents | — | PARAM | No |
| `0x427d8c` | scanForEvents | — | PARAM | No |
| `0x427dec` | scanForEvents | — | PARAM | No |
| `0x427e44` | NVEventUnhandledEvent | — | PARAM | No |
| `0x427edc` | android_sigaction | — | PARAM | No |
| `0x427f5c` | JNI_OnLoad | — | PARAM | No |
| `0x427fa0` | JNI_OnLoad | — | PARAM | No |
| `0x428010` | JNI_OnLoad | — | PARAM | No |
| `0x41f13c` | NVEventAppMain | — | PARAM | No |
| `0x41f2c8` | NVEventAppMain | — | PARAM | No |
| `0x41f2dc` | NVEventAppMain | — | PARAM | No |
| `0x41f150` | NVEventAppMain | — | PARAM | No |
| `0x41e150` | OS_ThreadMakeCurrent | — | PARAM | No |
| `0x41e13c` | OS_ThreadMakeCurrent | — | PARAM | No |
| `0x41e1b8` | NVEventEGLMakeCurrent | — | PARAM | No |
| `0x41e1a4` | NVEventEGLMakeCurrent | — | PARAM | No |
| `0x41e204` | OS_ThreadUnmakeCurrent | — | PARAM | No |
| `0x41e218` | OS_ThreadUnmakeCurrent | — | PARAM | No |
| `0x41e290` | NVEventEGLUnmakeCurrent | — | PARAM | No |
| `0x41e27c` | NVEventEGLUnmakeCurrent | — | PARAM | No |
| `0x41e2f0` | OS_ScreenSwapBuffers | — | PARAM | No |
| `0x41e304` | OS_ScreenSwapBuffers | — | PARAM | No |
| `0x41e374` | NVEventEGLSwapBuffers | — | PARAM | No |
| `0x41e360` | NVEventEGLSwapBuffers | — | PARAM | No |
| `0x41e554` | initGraphics | — | PARAM | No |
| `0x41e5bc` | NVEventEGLInit | — | PARAM | No |
| `0x435300` | NVEventInsertNewest | — | PARAM | No |
