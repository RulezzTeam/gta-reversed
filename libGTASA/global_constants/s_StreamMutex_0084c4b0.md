# Global `s_StreamMutex_0084c4b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84c4b0` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `53 74 72 65 61 6d 4d 75 74 65 78 00`

**Decoded Value:** `StreamMutex`

### C-like Declaration

```c
// Global Variable: s_StreamMutex_0084c4b0
// Address:  0x84c4b0
// Type:     TerminatedCString
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 53 74 72 65 61 6d 4d 75 74 65 78 00
// Decoded value:   StreamMutex

const char* s_StreamMutex_0084c4b0 = "StreamMutex";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x586b18` | CAEStreamThread::Initialise | CAEStreamThread | PARAM | No |
