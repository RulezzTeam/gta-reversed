# Global `PTR_~CTaskComplexCarDriveMission_0092ece8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92ece8` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `d8 87 70 00 00 00 00 00`

**Decoded Value:** `007087d8`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexCarDriveMission_0092ece8
// Address:  0x92ece8
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): d8 87 70 00 00 00 00 00
// Decoded value:   007087d8

undefined * PTR_~CTaskComplexCarDriveMission_0092ece8 = 007087d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55a864` | CTaskComplexCarDriveMissionKillPed::Clone | CTaskComplexCarDriveMissionKillPed | DATA | No |
| `0x559d64` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | DATA | No |
| `0x559010` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | DATA | No |
| `0x6884bc` | CTaskComplexCarDriveMissionKillPed::CreateTask | CTaskComplexCarDriveMissionKillPed | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7087d8` | CTaskComplexCarDriveMission::~CTaskComplexCarDriveMission | — | — | DATA | No |
