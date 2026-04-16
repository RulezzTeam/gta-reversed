# Global `PTR_SetAtomicFlagCB_0094cd10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cd10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 f9 55 00 00 00 00 00`

**Decoded Value:** `0055f958`

### C-like Declaration

```c
// Global Variable: PTR_SetAtomicFlagCB_0094cd10
// Address:  0x94cd10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 f9 55 00 00 00 00 00
// Decoded value:   0055f958

pointer PTR_SetAtomicFlagCB_0094cd10 = 0055f958;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x77351c` | CAutomobile::SetDoorDamage | CAutomobile | READ | No |
| `0x7a2b80` | CTrain::OpenDoor | CTrain | READ | No |
| `0x770bd8` | CAutomobile::OpenDoor | CAutomobile | READ | No |
| `0x55fa44` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | READ | No |
| `0x55fafc` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | READ | No |
| `0x55fb4c` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | READ | No |
| `0x55fb24` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | READ | No |
| `0x55fb0c` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | READ | No |
| `0x55faac` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | READ | No |
| `0x55fabc` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | READ | No |
| `0x55fa9c` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | READ | No |
| `0x55fa84` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | READ | No |
| `0x55fa6c` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | READ | No |
| `0x55fa54` | CVehicleModelInfo::SetVehicleComponentFlags | CVehicleModelInfo | READ | No |
| `0x7aff00` | CVehicle::SetWindowOpenFlag | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55f958` | CVehicleModelInfo::SetAtomicFlagCB | — | — | DATA | No |
