# Global `m_VehicleNameTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20da0` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** hud.h:163

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_VehicleNameTimer
// Address:  0xd20da0
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:163


sdword m_VehicleNameTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949ec0` | — | — | DATA | No |
| `0x61bfd4` | CHud::ReInitialise | CHud | WRITE | No |
| `0x61dbac` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61dde4` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61de48` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61de50` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61dc8c` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dc20` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61dbd8` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61c1f4` | CHud::GetRidOfAllHudMessages | CHud | WRITE | No |
