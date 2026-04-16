# Global `PTR_GetTrackPlayTime_009451d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9451d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 70 58 00 00 00 00 00`

**Decoded Value:** `005870b0`

### C-like Declaration

```c
// Global Variable: PTR_GetTrackPlayTime_009451d8
// Address:  0x9451d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 70 58 00 00 00 00 00
// Decoded value:   005870b0

pointer PTR_GetTrackPlayTime_009451d8 = 005870b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328254` | CAEStreamThread::GetTrackPlayTime | CAEStreamThread | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5870b0` | CAEStreamThread::GetTrackPlayTime | — | — | DATA | No |
