# Global `m_ZoneFadeTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20d84` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** hud.h:154

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_ZoneFadeTimer
// Address:  0xd20d84
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:154


sdword m_ZoneFadeTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9500c8` | — | — | DATA | No |
| `0x61f4a8` | CHud::DrawMissionTitle | CHud | WRITE | No |
| `0x61d834` | CHud::DrawAreaName | CHud | READ | No |
| `0x61d844` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61d84c` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61d7c4` | CHud::DrawAreaName | CHud | READ | No |
| `0x61d7dc` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61d804` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61d890` | CHud::DrawAreaName | CHud | READ | No |
| `0x61db2c` | CHud::DrawAreaName | CHud | READ | No |
| `0x61db3c` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61d730` | CHud::DrawAreaName | CHud | READ | No |
| `0x61d754` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61d78c` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61dae4` | CHud::DrawAreaName | CHud | READ | No |
| `0x61daf4` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61d6e4` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61d670` | CHud::DrawAreaName | CHud | WRITE | No |
