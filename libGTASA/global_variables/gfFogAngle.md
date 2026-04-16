# Global `gfFogAngle`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdeb034` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.cpp:5737

**Plate Comment:** gfFogAngle

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gfFogAngle
// Address:  0xdeb034
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.cpp:5737


float gfFogAngle;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d8068` | CPostEffects::Fog | CPostEffects | READ | No |
| `0x7d8198` | CPostEffects::Fog | CPostEffects | READ | No |
| `0x7d8284` | CPostEffects::Fog | CPostEffects | READ | No |
| `0x7d8294` | CPostEffects::Fog | CPostEffects | WRITE | No |
