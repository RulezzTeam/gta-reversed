# Global `m_EnergyLostTimer`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20dbc` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** hud.h:170

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_EnergyLostTimer
// Address:  0xd20dbc
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:170


sdword m_EnergyLostTimer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b600` | — | — | DATA | No |
| `0x61c108` | CHud::ReInitialise | CHud | WRITE | No |
| `0x61fc9c` | CHud::DrawFadeState | CHud | READ | No |
| `0x930158` | — | — | DATA | No |
