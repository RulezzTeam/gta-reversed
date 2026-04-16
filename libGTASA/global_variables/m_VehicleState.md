# Global `m_VehicleState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20da8` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** hud.h:165

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_VehicleState
// Address:  0xd20da8
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:165


sdword m_VehicleState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951918` | — | — | DATA | No |
| `0x61bfe4` | CHud::ReInitialise | CHud | WRITE | No |
| `0x61fad8` | CHud::DrawAfterFade | CHud | READ | No |
| `0x61eb8c` | CHud::DrawBustedWastedMessage | CHud | READ | No |
| `0x61eb9c` | CHud::DrawBustedWastedMessage | CHud | WRITE | No |
| `0x61e264` | CHud::DrawSubtitles | CHud | READ | No |
| `0x61e270` | CHud::DrawSubtitles | CHud | WRITE | No |
| `0x61db8c` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dba8` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61dde8` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61dd6c` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61dd14` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61dcb0` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61dc1c` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61dbf0` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dbd4` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61d664` | CHud::DrawAreaName | CHud | READ | No |
| `0x61d68c` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61c20c` | CHud::GetRidOfAllHudMessages | CHud | WRITE | No |
