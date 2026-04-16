# Global `PTR_vtable_0094e980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e980` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 19 93 00 00 00 00 00`

**Decoded Value:** `00931940`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094e980
// Address:  0x94e980
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 19 93 00 00 00 00 00
// Decoded value:   00931940

pointer PTR_vtable_0094e980 = 00931940;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7633f4` | CTaskComplexFollowLeaderInFormation::ControlSubTask | CTaskComplexFollowLeaderInFormation | READ | No |
| `0x762cb4` | CTaskComplexFollowLeaderInFormation::CreateNextSubTask | CTaskComplexFollowLeaderInFormation | READ | No |
| `0x762e58` | CTaskComplexFollowLeaderInFormation::CreateSubTask | CTaskComplexFollowLeaderInFormation | READ | No |
| `0x72a298` | CTaskComplexGangFollower::CreateFirstSubTask | CTaskComplexGangFollower | READ | No |
| `0x7a25c8` | CTrain::AddNearbyPedAsRandomPassenger | CTrain | READ | No |
| `0x72a14c` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | READ | No |
| `0x751344` | CTaskComplexWalkAlongsidePed::CreateSubTask | CTaskComplexWalkAlongsidePed | READ | No |
| `0x6894b4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |
| `0x7300d4` | CTaskComplexProstituteSolicit::CreateSubTask | CTaskComplexProstituteSolicit | READ | No |
| `0x68e180` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |
| `0x68e23c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |
| `0x68e1c0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::~CTaskComplexSeekEntity | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x931940` | — | — | — | DATA | No |
