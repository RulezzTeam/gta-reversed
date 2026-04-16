# Global `PTR_GetPlayingTrackID_009450e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9450e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 70 58 00 00 00 00 00`

**Decoded Value:** `005870e4`

### C-like Declaration

```c
// Global Variable: PTR_GetPlayingTrackID_009450e8
// Address:  0x9450e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 70 58 00 00 00 00 00
// Decoded value:   005870e4

pointer PTR_GetPlayingTrackID_009450e8 = 005870e4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328074` | CAEStreamThread::GetPlayingTrackID | CAEStreamThread | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5870e4` | CAEStreamThread::GetPlayingTrackID | — | — | DATA | No |
