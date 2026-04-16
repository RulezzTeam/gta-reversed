# Global `gfFogRadius`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdeb030` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.cpp:5739

**Plate Comment:** gfFogRadius

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gfFogRadius
// Address:  0xdeb030
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.cpp:5739


float gfFogRadius;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d7f94` | CPostEffects::Fog | CPostEffects | READ | No |
| `0x7d7fb8` | CPostEffects::Fog | CPostEffects | WRITE | No |
| `0x7d7fc8` | CPostEffects::Fog | CPostEffects | WRITE | No |
| `0x7d8054` | CPostEffects::Fog | CPostEffects | READ | No |
| `0x7d8190` | CPostEffects::Fog | CPostEffects | READ | No |
| `0x7d7fdc` | CPostEffects::Fog | CPostEffects | WRITE | No |
| `0x7d7fe8` | CPostEffects::Fog | CPostEffects | WRITE | No |
