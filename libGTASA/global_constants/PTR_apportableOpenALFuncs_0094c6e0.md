# Global `PTR_apportableOpenALFuncs_0094c6e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c6e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 de e3 00 00 00 00 00`

**Decoded Value:** `00e3de58`

### C-like Declaration

```c
// Global Variable: PTR_apportableOpenALFuncs_0094c6e0
// Address:  0x94c6e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 de e3 00 00 00 00 00
// Decoded value:   00e3de58

pointer PTR_apportableOpenALFuncs_0094c6e0 = 00e3de58;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4136f8` | OpenAL_Android_Init | — | READ | No |
| `0x4136b0` | android_JNI_OnLoad | — | READ | No |
| `0x41377c` | JNI_OnUnload | — | READ | No |
| `0x413748` | alcGetJavaVM | — | READ | No |
| `0x413798` | alcSuspend | — | READ | No |
| `0x4137b0` | alcResume | — | READ | No |
| `0x41a054` | android_open_playback | — | READ | No |
| `0x41a42c` | thread_function | — | READ | No |
| `0x414220` | alc_audiotrack_deinit | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3de58` | — | — | — | DATA | No |
