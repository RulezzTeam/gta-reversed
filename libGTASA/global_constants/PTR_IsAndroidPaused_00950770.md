# Global `PTR_IsAndroidPaused_00950770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950770` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c dc 95 00 00 00 00 00`

**Decoded Value:** `0095dc5c`

### C-like Declaration

```c
// Global Variable: PTR_IsAndroidPaused_00950770
// Address:  0x950770
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c dc 95 00 00 00 00 00
// Decoded value:   0095dc5c

pointer PTR_IsAndroidPaused_00950770 = 0095dc5c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42ad1c` | NVEventAccelerometerEvent | — | READ | No |
| `0x41a63c` | thread_function | — | READ | No |
| `0x3679b0` | GraphicsThread | — | READ | No |
| `0x41fd9c` | OS_SystemCheckPause | — | READ | No |
| `0x41ef58` | SetAndroidPaused | — | READ | No |
| `0x41ef48` | AndroidPaused | — | READ | No |
| `0x41f0a8` | NVEventAppMain | — | READ | No |
| `0x41ef68` | AndroidPause | — | READ | No |
| `0x41e79c` | ProcessEvents | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95dc5c` | — | — | — | DATA | No |
