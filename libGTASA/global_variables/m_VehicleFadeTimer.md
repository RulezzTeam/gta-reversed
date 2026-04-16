# Global `m_VehicleFadeTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20da4` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** hud.h:164

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_VehicleFadeTimer
// Address:  0xd20da4
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:164


sdword m_VehicleFadeTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c058` | — | — | DATA | No |
| `0x61bfe0` | CHud::ReInitialise | CHud | WRITE | No |
| `0x61dda8` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61ddb8` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61ddc0` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61dd44` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dd54` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61dd5c` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61dce4` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dcf8` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61dd10` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61dcb4` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61dc34` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61dbdc` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61c200` | CHud::GetRidOfAllHudMessages | CHud | WRITE | No |
