# Global `ms_statModifiers`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb04828` |
| **Type** | `StatModifier[560]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2240 bytes |

## Comments

**EOL Comment:** shopping.h:147

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_statModifiers
// Address:  0xb04828
// Type:     StatModifier[560]
// Size:     2240 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  shopping.h:147


StatModifier[560] ms_statModifiers;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dae8` | — | — | DATA | No |
| `0x52f52c` | CShopping::UpdateStats | CShopping | DATA | No |
| `0x52e134` | CShopping::LoadStats | CShopping | WRITE | No |
