# Global `m_ZoneNameTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20d80` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** hud.h:153

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_ZoneNameTimer
// Address:  0xd20d80
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:153


sdword m_ZoneNameTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a0f8` | — | — | DATA | No |
| `0x61bf80` | CHud::ReInitialise | CHud | WRITE | No |
| `0x61d600` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61d90c` | CHud::DrawAreaName | CHud | READ | No |
| `0x61d914` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61d6d4` | CHud::DrawAreaName | CHud | READ | No |
| `0x61d5dc` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61d65c` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61c1b4` | CHud::GetRidOfAllHudMessages | CHud | WRITE | No |
