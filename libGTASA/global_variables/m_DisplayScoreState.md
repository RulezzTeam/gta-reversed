# Global `m_DisplayScoreState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20dd4` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** hud.h:176

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_DisplayScoreState
// Address:  0xd20dd4
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:176


sdword m_DisplayScoreState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d8d0` | — | — | DATA | No |
| `0x61c05c` | CHud::ReInitialise | CHud | WRITE | No |
| `0x61fc98` | CHud::DrawFadeState | CHud | READ | No |
| `0x930140` | — | — | DATA | No |
