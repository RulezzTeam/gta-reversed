# Global `gfWaterGreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea7a4` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.cpp:2959

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gfWaterGreen
// Address:  0xdea7a4
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.cpp:2959


float gfWaterGreen;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d7b98` | CPostEffects::Render | CPostEffects | WRITE | No |
| `0x7d7bf8` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d7c50` | CPostEffects::Render | CPostEffects | WRITE | No |
