# Global `PTR_GetActiveTrackID_009423f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9423f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 d3 56 00 00 00 00 00`

**Decoded Value:** `0056d3f0`

### C-like Declaration

```c
// Global Variable: PTR_GetActiveTrackID_009423f8
// Address:  0x9423f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 d3 56 00 00 00 00 00
// Decoded value:   0056d3f0

pointer PTR_GetActiveTrackID_009423f8 = 0056d3f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322694` | CAEAudioHardware::GetActiveTrackID | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56d3f0` | CAEAudioHardware::GetActiveTrackID | — | — | DATA | No |
