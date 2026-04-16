# Global `DisabledEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3de80` |
| **Type** | `ALboolean[5]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 5 bytes |

## Comments

**EOL Comment:** alEffect.c:35

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DisabledEffects
// Address:  0xe3de80
// Type:     ALboolean[5]
// Size:     5 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  alEffect.c:35


ALboolean[5] DisabledEffects;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950698` | — | — | DATA | No |
| `0x4065fc` | LoadReverbPreset | — | READ | No |
| `0x405b0c` | alEffecti | — | READ | No |
| `0x3fe5d0` | alc_initconfig | — | WRITE | No |
