# Global `s_StreamPauseMutex_0084c4bc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84c4bc` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `53 74 72 65 61 6d 50 61 75 73 65 4d 75 74 65 78 00`

**Decoded Value:** `StreamPauseMutex`

### C-like Declaration

```c
// Global Variable: s_StreamPauseMutex_0084c4bc
// Address:  0x84c4bc
// Type:     TerminatedCString
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 53 74 72 65 61 6d 50 61 75 73 65 4d 75 74 65 78 00
// Decoded value:   StreamPauseMutex

const char* s_StreamPauseMutex_0084c4bc = "StreamPauseMutex";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x586b28` | CAEStreamThread::Initialise | CAEStreamThread | PARAM | No |
