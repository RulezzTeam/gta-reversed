# Global `PTR_vtable_0094d0a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d0a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 ec 92 00 00 00 00 00`

**Decoded Value:** `0092ecd8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094d0a0
// Address:  0x94d0a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 ec 92 00 00 00 00 00
// Decoded value:   0092ecd8

pointer PTR_vtable_0094d0a0 = 0092ecd8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55a858` | CTaskComplexCarDriveMissionKillPed::Clone | CTaskComplexCarDriveMissionKillPed | READ | No |
| `0x559d5c` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x559008` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | READ | No |
| `0x6884b0` | CTaskComplexCarDriveMissionKillPed::CreateTask | CTaskComplexCarDriveMissionKillPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92ecd8` | — | — | — | DATA | No |
