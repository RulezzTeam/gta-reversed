# Global `extraMultiplierLocal`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea7ac` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.cpp:3151

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: extraMultiplierLocal
// Address:  0xdea7ac
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.cpp:3151


float extraMultiplierLocal;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7da324` | CPostEffects::MobileRender | CPostEffects | WRITE | No |
| `0x7da44c` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7da470` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7da48c` | CPostEffects::MobileRender | CPostEffects | WRITE | No |
| `0x7da4a0` | CPostEffects::MobileRender | CPostEffects | WRITE | No |
