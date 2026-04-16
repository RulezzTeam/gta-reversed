# Global `m_pVehicleNameToPrint`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20db0` |
| **Type** | `GxtChar *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** hud.h:166

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pVehicleNameToPrint
// Address:  0xd20db0
// Type:     GxtChar *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:166


GxtChar * m_pVehicleNameToPrint;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bf80` | — | — | DATA | No |
| `0x61bfc8` | CHud::ReInitialise | CHud | WRITE | No |
| `0x61ddec` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61df64` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61dc44` | CHud::DrawVehicleName | CHud | WRITE | No |
| `0x61c1e8` | CHud::GetRidOfAllHudMessages | CHud | WRITE | No |
