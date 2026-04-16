# Global `m_vehicleAnimGroups`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb33e8` |
| **Type** | `CVehicleAnimGroup[30]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4440 bytes |

## Comments

**EOL Comment:** VehicleAnimGroupData.h:192

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_vehicleAnimGroups
// Address:  0xdb33e8
// Type:     CVehicleAnimGroup[30]
// Size:     4440 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VehicleAnimGroupData.h:192


CVehicleAnimGroup[30] m_vehicleAnimGroups;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b0f0` | — | — | DATA | No |
| `0x71acb0` | CTaskUtilityLineUpPedWithCar::GetLocalPositionToOpenCarDoor | CTaskUtilityLineUpPedWithCar | PARAM | No |
| `0x3382a4` | _GLOBAL__sub_I_VehicleAnimGroupData.cpp | — | WRITE | No |
| `0x65f97c` | cHandlingDataMgr::LoadHandlingData | cHandlingDataMgr | DATA | No |
