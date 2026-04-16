# Global `PTR_aGarages_0094f4a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f4a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 25 a8 00 00 00 00 00`

**Decoded Value:** `00a825b8`

### C-like Declaration

```c
// Global Variable: PTR_aGarages_0094f4a0
// Address:  0x94f4a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 25 a8 00 00 00 00 00
// Decoded value:   00a825b8

pointer PTR_aGarages_0094f4a0 = 00a825b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 31 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d3f90` | CGarages::Init_AfterRestart | CGarages | READ | No |
| `0x4d3f34` | CGarages::Shutdown | CGarages | READ | No |
| `0x333404` | __cxx_global_array_dtor | — | READ | No |
| `0x33344c` | _GLOBAL__sub_I_garages.cpp | — | READ | No |
| `0x4da880` | CGarages::StoreCarInNearestImpoundingGarage | CGarages | READ | No |
| `0x4da9e8` | CObject::ProcessGarageDoorBehaviour | CObject | READ | No |
| `0x4dabdc` | CGarages::AllRespraysCloseOrOpen | CGarages | READ | No |
| `0x4da0ec` | CGarages::IsPointInAGarageCameraZone | CGarages | READ | No |
| `0x4da26c` | CGarages::PlayerArrestedOrDied | CGarages | READ | No |
| `0x4da4e4` | CGarages::CloseHideOutGaragesBeforeSave | CGarages | READ | No |
| `0x4da5e8` | CGarages::IsPointWithinHideOutGarage | CGarages | READ | No |
| `0x4da6a0` | CGarages::IsPointWithinAnyGarage | CGarages | READ | No |
| `0x4da760` | CGarages::FindGarageForObject | CGarages | READ | No |
| `0x4d9864` | CGarages::IsGarageClosed | CGarages | READ | No |
| `0x4d9830` | CGarages::IsGarageOpen | CGarages | READ | No |
| `0x4d98d0` | CGarages::HasResprayHappened | CGarages | READ | No |
| `0x4d98fc` | CGarages::IsThisCarWithinGarageArea | CGarages | READ | No |
| `0x512cb8` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x512c80` | CRunningScript::ProcessCommands800To899 | CRunningScript | READ | No |
| `0x4d9740` | CGarages::SetTargetCarForMissionGarage | CGarages | READ | No |
| `0x4d97e0` | CGarages::ActivateGarage | CGarages | READ | No |
| `0x4d9798` | CGarages::HasCarBeenDroppedOffYet | CGarages | READ | No |
| `0x4d97bc` | CGarages::DeActivateGarage | CGarages | READ | No |
| `0x4d7114` | CGarage::FindDoorsWithGarage | CGarage | READ | No |
| `0x4d7378` | CGarages::FindGarageIndex | CGarages | READ | No |
| `0x4d73c8` | CGarages::ChangeGarageType | CGarages | READ | No |
| `0x4d6e84` | CGarages::AddOne | CGarages | READ | No |
| `0x507398` | CRunningScript::ProcessCommands2300To2399 | CRunningScript | READ | No |
| `0x67d3fc` | CGarages::Load | CGarages | READ | No |
| `0x67d10c` | CGarages::Save | CGarages | READ | No |
| `0x4d416c` | CGarages::Update | CGarages | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa825b8` | — | — | — | DATA | No |
