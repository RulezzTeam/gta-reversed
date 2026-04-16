# Global `ms_radii`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc4a08` |
| **Type** | `float[64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 256 bytes |

## Comments

**EOL Comment:** 2dEffect.h:781

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_radii
// Address:  0xdc4a08
// Type:     float[64]
// Size:     256 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  2dEffect.h:781


float[64] ms_radii;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ab48` | — | — | DATA | No |
| `0x7c0928` | CScripted2dEffects::Init | CScripted2dEffects | WRITE | No |
| `0x6b6df4` | CAttractorScanner::AddEffect | CAttractorScanner | DATA | No |
