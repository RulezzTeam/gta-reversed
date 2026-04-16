# Global `PTR_ComputeEntitySeekPos_0093b5f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93b5f8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `44 26 76 00 00 00 00 00`

**Decoded Value:** `00762644`

### C-like Declaration

```c
// Global Variable: PTR_ComputeEntitySeekPos_0093b5f8
// Address:  0x93b5f8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 44 26 76 00 00 00 00 00
// Decoded value:   00762644

pointer PTR_ComputeEntitySeekPos_0093b5f8 = 00762644;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7639fc` | CTaskComplexFollowLeaderAnyMeans::ControlSubTask | CTaskComplexFollowLeaderAnyMeans | DATA | No |
| `0x76343c` | CTaskComplexFollowLeaderInFormation::ControlSubTask | CTaskComplexFollowLeaderInFormation | DATA | No |
| `0x763828` | CTaskComplexFollowLeaderAnyMeans::CreateSubTask | CTaskComplexFollowLeaderAnyMeans | DATA | No |
| `0x762cfc` | CTaskComplexFollowLeaderInFormation::CreateNextSubTask | CTaskComplexFollowLeaderInFormation | DATA | No |
| `0x762ea0` | CTaskComplexFollowLeaderInFormation::CreateSubTask | CTaskComplexFollowLeaderInFormation | DATA | No |
| `0x72a2dc` | CTaskComplexGangFollower::CreateFirstSubTask | CTaskComplexGangFollower | DATA | No |
| `0x7a2624` | CTrain::AddNearbyPedAsRandomPassenger | CTrain | DATA | No |
| `0x72a190` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | DATA | No |
| `0x751388` | CTaskComplexWalkAlongsidePed::CreateSubTask | CTaskComplexWalkAlongsidePed | DATA | No |
| `0x68950c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | DATA | No |
| `0x730128` | CTaskComplexProstituteSolicit::CreateSubTask | CTaskComplexProstituteSolicit | DATA | No |
| `0x68e280` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | DATA | No |
| `0x764e68` | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::Clone | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x762644` | CEntitySeekPosCalculatorXYOffset::ComputeEntitySeekPos | — | — | DATA | No |
