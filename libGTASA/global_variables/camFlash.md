# Global `camFlash`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea7bc` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.cpp:3357

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: camFlash
// Address:  0xdea7bc
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.cpp:3357


float camFlash;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7daafc` | CPostEffects::MobileRender | CPostEffects | WRITE | No |
| `0x7dab48` | CPostEffects::MobileRender | CPostEffects | WRITE | No |
| `0x7dab0c` | CPostEffects::MobileRender | CPostEffects | READ | No |
