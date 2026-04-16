# Global `PTR_~CTaskComplexSeekEntity_00931950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x931950` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `70 e1 68 00 00 00 00 00`

**Decoded Value:** `0068e170`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexSeekEntity_00931950
// Address:  0x931950
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 70 e1 68 00 00 00 00 00
// Decoded value:   0068e170

undefined * PTR_~CTaskComplexSeekEntity_00931950 = 0068e170;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x763408` | CTaskComplexFollowLeaderInFormation::ControlSubTask | CTaskComplexFollowLeaderInFormation | DATA | No |
| `0x762cc8` | CTaskComplexFollowLeaderInFormation::CreateNextSubTask | CTaskComplexFollowLeaderInFormation | DATA | No |
| `0x762e6c` | CTaskComplexFollowLeaderInFormation::CreateSubTask | CTaskComplexFollowLeaderInFormation | DATA | No |
| `0x72a2b8` | CTaskComplexGangFollower::CreateFirstSubTask | CTaskComplexGangFollower | DATA | No |
| `0x7a25dc` | CTrain::AddNearbyPedAsRandomPassenger | CTrain | DATA | No |
| `0x72a16c` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | DATA | No |
| `0x751364` | CTaskComplexWalkAlongsidePed::CreateSubTask | CTaskComplexWalkAlongsidePed | DATA | No |
| `0x6894c8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | DATA | No |
| `0x7300ec` | CTaskComplexProstituteSolicit::CreateSubTask | CTaskComplexProstituteSolicit | DATA | No |
| `0x68e190` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | DATA | No |
| `0x68e24c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | DATA | No |
| `0x68e1d0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x68e170` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::~CTaskComplexSeekEntity | — | — | DATA | No |
