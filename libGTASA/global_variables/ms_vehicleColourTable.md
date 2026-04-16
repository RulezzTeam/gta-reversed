# Global `ms_vehicleColourTable`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc8d818` |
| **Type** | `RwRGBA[128]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 512 bytes |

## Comments

**EOL Comment:** VehicleModelInfo.h:561

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_vehicleColourTable
// Address:  0xc8d818
// Type:     RwRGBA[128]
// Size:     512 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VehicleModelInfo.h:561


RwRGBA[128] ms_vehicleColourTable;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ccd8` | — | — | DATA | No |
| `0x47b45c` | CWidgetListShop::Draw | CWidgetListShop | DATA | No |
| `0x6227bc` | CMenuSystem::DisplayGridMenu | CMenuSystem | DATA | No |
| `0x62157c` | CMenuSystem::FillGridWithCarColours | CMenuSystem | DATA | No |
| `0x77112c` | CAutomobile::dmgDrawCarCollidingParticles | CAutomobile | DATA | No |
| `0x5601c4` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | DATA | No |
| `0x657f7c` | CVehicleModelInfo::LoadVehicleColours | CVehicleModelInfo | WRITE | No |
| `0x4d67fc` | CGarage::Update | CGarage | DATA | No |
