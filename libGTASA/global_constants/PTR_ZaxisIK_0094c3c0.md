# Global `PTR_ZaxisIK_0094c3c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c3c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 c2 98 00 00 00 00 00`

**Decoded Value:** `0098c244`

### C-like Declaration

```c
// Global Variable: PTR_ZaxisIK_0094c3c0
// Address:  0x94c3c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 c2 98 00 00 00 00 00
// Decoded value:   0098c244

pointer PTR_ZaxisIK_0094c3c0 = 0098c244;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x74bd68` | CTaskSimpleJetPack::ApplyRollAndPitch | CTaskSimpleJetPack | READ | No |
| `0x6b4a74` | CPedIK::RotateTorso | CPedIK | READ | No |
| `0x6b4e60` | CPedIK::PitchForSlope | CPedIK | READ | No |
| `0x6b4f70` | CPedIK::PitchForSlope | CPedIK | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98c244` | — | — | — | DATA | No |
