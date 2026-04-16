# Global `m_pVehicleName`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20d90` |
| **Type** | `GxtChar *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** hud.h:161

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pVehicleName
// Address:  0xd20d90
// Type:     GxtChar *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:161


GxtChar * m_pVehicleName;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94de30` | — | — | DATA | No |
| `0x61bfb0` | CHud::ReInitialise | CHud | WRITE | No |
| `0x61db68` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61c1dc` | CHud::GetRidOfAllHudMessages | CHud | WRITE | No |
| `0x61c520` | CHud::SetVehicleName | CHud | WRITE | No |
