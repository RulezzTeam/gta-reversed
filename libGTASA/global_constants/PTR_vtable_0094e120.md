# Global `PTR_vtable_0094e120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e120` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 b5 93 00 00 00 00 00`

**Decoded Value:** `0093b5e8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094e120
// Address:  0x94e120
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 b5 93 00 00 00 00 00
// Decoded value:   0093b5e8

pointer PTR_vtable_0094e120 = 0093b5e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7639d0` | CTaskComplexFollowLeaderAnyMeans::ControlSubTask | CTaskComplexFollowLeaderAnyMeans | READ | No |
| `0x763410` | CTaskComplexFollowLeaderInFormation::ControlSubTask | CTaskComplexFollowLeaderInFormation | READ | No |
| `0x7637fc` | CTaskComplexFollowLeaderAnyMeans::CreateSubTask | CTaskComplexFollowLeaderAnyMeans | READ | No |
| `0x762cd0` | CTaskComplexFollowLeaderInFormation::CreateNextSubTask | CTaskComplexFollowLeaderInFormation | READ | No |
| `0x762e74` | CTaskComplexFollowLeaderInFormation::CreateSubTask | CTaskComplexFollowLeaderInFormation | READ | No |
| `0x72a2a4` | CTaskComplexGangFollower::CreateFirstSubTask | CTaskComplexGangFollower | READ | No |
| `0x7a25f8` | CTrain::AddNearbyPedAsRandomPassenger | CTrain | READ | No |
| `0x72a158` | CTaskComplexGangFollower::CreateNextSubTask | CTaskComplexGangFollower | READ | No |
| `0x751350` | CTaskComplexWalkAlongsidePed::CreateSubTask | CTaskComplexWalkAlongsidePed | READ | No |
| `0x6894e4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |
| `0x730104` | CTaskComplexProstituteSolicit::CreateSubTask | CTaskComplexProstituteSolicit | READ | No |
| `0x68e254` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::Clone | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | READ | No |
| `0x764e3c` | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>::Clone | CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset> | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93b5e8` | — | — | — | DATA | No |
