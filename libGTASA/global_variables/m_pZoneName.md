# Global `m_pZoneName`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1fa48` |
| **Type** | `GxtChar *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** hud.h:148

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pZoneName
// Address:  0xd1fa48
// Type:     GxtChar *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:148


GxtChar * m_pZoneName;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ae28` | — | — | DATA | No |
| `0x61bf8c` | CHud::ReInitialise | CHud | WRITE | No |
| `0x61d588` | CHud::DrawAreaName | CHud | READ | No |
| `0x61c1c4` | CHud::GetRidOfAllHudMessages | CHud | WRITE | No |
| `0x61c3d8` | CHud::SetZoneName | CHud | WRITE | No |
