# Global `MI_GANG_SMOKE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9862ee` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:194

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_GANG_SMOKE
// Address:  0x9862ee
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:194

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_GANG_SMOKE = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950030` | — | — | DATA | No |
| `0x6ab3a0` | CPedGroupMembership::GetObjectForPedToHold | CPedGroupMembership | READ | No |
| `0x6ab57c` | CPedGroupMembership::SetLeader | CPedGroupMembership | READ | No |
| `0x6ab844` | CPedGroupMembership::AddFollower | CPedGroupMembership | READ | No |
| `0x6535a0` | MatchAllModelStrings | — | PARAM | No |
| `0x72afc4` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | READ | No |
| `0x7292dc` | CTaskComplexGangLeader::GetRandomGangAmbientAnim | CTaskComplexGangLeader | READ | No |
| `0x7290c8` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | READ | No |
| `0x728f1c` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | READ | No |
| `0x4af924` | CCarCtrl::SetUpDriverAndPassengersForVehicle | CCarCtrl | READ | No |
| `0x4afa30` | CCarCtrl::SetUpDriverAndPassengersForVehicle | CCarCtrl | READ | No |
| `0x705410` | FUN_00705028 | — | READ | No |
