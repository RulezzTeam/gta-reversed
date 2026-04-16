# Global `PTR_MI_GANG_SMOKE_00950030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950030` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ee 62 98 00 00 00 00 00`

**Decoded Value:** `009862ee`

### C-like Declaration

```c
// Global Variable: PTR_MI_GANG_SMOKE_00950030
// Address:  0x950030
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ee 62 98 00 00 00 00 00
// Decoded value:   009862ee

pointer PTR_MI_GANG_SMOKE_00950030 = 009862ee;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6ab388` | CPedGroupMembership::GetObjectForPedToHold | CPedGroupMembership | READ | No |
| `0x6ab564` | CPedGroupMembership::SetLeader | CPedGroupMembership | READ | No |
| `0x6ab82c` | CPedGroupMembership::AddFollower | CPedGroupMembership | READ | No |
| `0x6535a0` | MatchAllModelStrings | — | READ | No |
| `0x72afc0` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | READ | No |
| `0x7292d8` | CTaskComplexGangLeader::GetRandomGangAmbientAnim | CTaskComplexGangLeader | READ | No |
| `0x7290c4` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | READ | No |
| `0x728f18` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | READ | No |
| `0x4af91c` | CCarCtrl::SetUpDriverAndPassengersForVehicle | CCarCtrl | READ | No |
| `0x4af9e8` | CCarCtrl::SetUpDriverAndPassengersForVehicle | CCarCtrl | READ | No |
| `0x70540c` | FUN_00705028 | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9862ee` | — | — | — | DATA | No |
