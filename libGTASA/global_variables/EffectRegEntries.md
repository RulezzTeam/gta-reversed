# Global `EffectRegEntries`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9945d0` |
| **Type** | `EffectRegEntry[9]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 360 bytes |

## Comments

**EOL Comment:** multiTexEffect.cpp:77

**Plate Comment:** EffectRegEntries

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: EffectRegEntries
// Address:  0x9945d0
// Type:     EffectRegEntry[9]
// Size:     360 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  multiTexEffect.cpp:77


EffectRegEntry[9] EffectRegEntries;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x358580` | _rpMTEffectSystemInit | — | PARAM | No |
| `0x3585b4` | _rpMTEffectRegisterPlatform | — | DATA | No |
