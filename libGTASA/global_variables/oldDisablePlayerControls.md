# Global `oldDisablePlayerControls`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9beaf4` |
| **Type** | `UInt16` |
| **Section** | `.bss` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** MobileMenuImpl.cpp:313

**Plate Comment:** oldDisablePlayerControls

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: oldDisablePlayerControls
// Address:  0x9beaf4
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MobileMenuImpl.cpp:313


word oldDisablePlayerControls;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x468398` | Menu_SwitchOffToGame | — | READ | No |
| `0x467f04` | CachePlayerControls | — | WRITE | No |
| `0x467f20` | RestorePlayerControls | — | READ | No |
| `0x467f80` | Menu_SwitchOnFromGame | — | WRITE | No |
