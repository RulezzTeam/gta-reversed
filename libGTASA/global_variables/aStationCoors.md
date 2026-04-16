# Global `aStationCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc78` |
| **Type** | `CVector[6]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 72 bytes |

## Comments

**EOL Comment:** train.h:159

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 a0 d9 44 00 40 f4 c4 00 00 70 41 00 20 a2 44 00 40 ed c4 00 00 40 40 00 20 f3 c4 00 00 00 43 00 00 e8 41 00 40 b3 44 00 80 24 45 00 00 50 41 00 f0 2d 45 00 c0 db 44 00 00 40 41 00 10 33 45 00 20 a0 44 00 00 40 41`

### C-like Declaration

```c
// Global Variable: aStationCoors
// Address:  0x98dc78
// Type:     CVector[6]
// Size:     72 bytes
// Section:  .data
// Initialized: Yes
// Comment:  train.h:159

// Raw bytes (hex): 00 a0 d9 44 00 40 f4 c4 00 00 70 41 00 20 a2 44 00 40 ed c4 00 00 40 40 00 20 f3 c4 00 00 00 43 00 00 e8 41 00 40 b3 44 00 80 24 45 00 00 50 41 00 f0 2d 45 00 c0 db 44 00 00 40 41 00 10 33 45 00 20 a0 44 00 00 40 41

CVector[6] aStationCoors = 0x00a0d9440040f4c4;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d420` | — | — | DATA | No |
| `0x7a3c18` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a04a4` | CTrain::ReadAndInterpretTrackFile | CTrain | WRITE | No |
| `0x7a0624` | CTrain::InitTrains | CTrain | READ | No |
| `0x7a4b50` | CTrain::SkipToNextAllowedStation | CTrain | DATA | No |
| `0x7a4ac4` | CTrain::SkipToNextAllowedStation | CTrain | PARAM | No |
| `0x7a4870` | CTrain::IsNextStationAllowed | CTrain | PARAM | No |
