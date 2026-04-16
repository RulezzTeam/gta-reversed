# Global `m_WeaponState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd20df4` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** hud.h:184

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_WeaponState
// Address:  0xd20df4
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:184


sdword m_WeaponState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951ae8` | — | — | DATA | No |
| `0x61c088` | CHud::ReInitialise | CHud | WRITE | No |
| `0x61fc98` | CHud::DrawFadeState | CHud | READ | No |
| `0x930148` | — | — | DATA | No |
