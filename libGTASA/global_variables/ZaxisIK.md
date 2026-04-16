# Global `ZaxisIK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98c244` |
| **Type** | `RwV3d` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** PedIK.h:105

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: ZaxisIK
// Address:  0x98c244
// Type:     RwV3d
// Size:     12 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PedIK.h:105

// Raw bytes (hex): 00 00 00 00 00 00 00 00 00 00 80 3f

RwV3d ZaxisIK = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c3c0` | — | — | DATA | No |
| `0x74bd7c` | CTaskSimpleJetPack::ApplyRollAndPitch | CTaskSimpleJetPack | PARAM | No |
| `0x74bdb8` | CTaskSimpleJetPack::ApplyRollAndPitch | CTaskSimpleJetPack | PARAM | No |
| `0x6b4a74` | CPedIK::RotateTorso | CPedIK | PARAM | No |
| `0x6b4e60` | CPedIK::PitchForSlope | CPedIK | PARAM | No |
| `0x6b4f8c` | CPedIK::PitchForSlope | CPedIK | PARAM | No |
| `0x6b5010` | CPedIK::PitchForSlope | CPedIK | PARAM | No |
| `0x6b5054` | CPedIK::PitchForSlope | CPedIK | PARAM | No |
| `0x6b5090` | CPedIK::PitchForSlope | CPedIK | PARAM | No |
| `0x6b50f4` | CPedIK::PitchForSlope | CPedIK | PARAM | No |
| `0x6b5130` | CPedIK::PitchForSlope | CPedIK | PARAM | No |
| `0x6b516c` | CPedIK::PitchForSlope | CPedIK | PARAM | No |
