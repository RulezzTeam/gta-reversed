# Global `m_ItemToFlash`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1fa10` |
| **Type** | `Int16` |
| **Section** | `.bss` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** hud.h:159

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_ItemToFlash
// Address:  0xd1fa10
// Type:     Int16
// Base type: sword
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:159


sword m_ItemToFlash;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d138` | — | — | DATA | No |
| `0x515874` | CRunningScript::ProcessCommands900To999 | CRunningScript | WRITE | No |
| `0x61c02c` | CHud::ReInitialise | CHud | WRITE | No |
| `0x4eff98` | CMissionCleanup::Process | CMissionCleanup | WRITE | No |
| `0x47d944` | CWidgetPlayerInfo::RenderArmorBar | CWidgetPlayerInfo | READ | No |
| `0x47db0c` | CWidgetPlayerInfo::RenderBreathBar | CWidgetPlayerInfo | READ | No |
| `0x47d79c` | CWidgetPlayerInfo::RenderHealthBar | CWidgetPlayerInfo | READ | No |
| `0x61d010` | CHud::DrawRadar | CHud | READ | No |
