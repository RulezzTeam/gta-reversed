# Global `m_ZoneToPrint`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1fa58` |
| **Type** | `GxtChar *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** hud.h:150

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_ZoneToPrint
// Address:  0xd1fa58
// Type:     GxtChar *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:150


GxtChar * m_ZoneToPrint;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a9b0` | — | — | DATA | No |
| `0x61d86c` | CHud::DrawAreaName | CHud | WRITE | No |
| `0x61da94` | CHud::DrawAreaName | CHud | READ | No |
| `0x61d680` | CHud::DrawAreaName | CHud | WRITE | No |
