# Global `PTR_GetTrackLengthMs_00948690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948690` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 70 58 00 00 00 00 00`

**Decoded Value:** `005870d4`

### C-like Declaration

```c
// Global Variable: PTR_GetTrackLengthMs_00948690
// Address:  0x948690
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 70 58 00 00 00 00 00
// Decoded value:   005870d4

pointer PTR_GetTrackLengthMs_00948690 = 005870d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ebc4` | CAEStreamThread::GetTrackLengthMs | CAEStreamThread | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5870d4` | CAEStreamThread::GetTrackLengthMs | — | — | DATA | No |
