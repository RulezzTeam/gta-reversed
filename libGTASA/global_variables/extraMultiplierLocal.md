# Global `extraMultiplierLocal`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea790` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.cpp:2615

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: extraMultiplierLocal
// Address:  0xdea790
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.cpp:2615


float extraMultiplierLocal;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d7394` | CPostEffects::Render | CPostEffects | WRITE | No |
| `0x7d74f0` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7514` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7530` | CPostEffects::Render | CPostEffects | WRITE | No |
| `0x7d7544` | CPostEffects::Render | CPostEffects | WRITE | No |
