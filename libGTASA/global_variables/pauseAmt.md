# Global `pauseAmt`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea7b8` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PostEffects.cpp:3330

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pauseAmt
// Address:  0xdea7b8
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.cpp:3330


float pauseAmt;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7daba0` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7dac24` | CPostEffects::MobileRender | CPostEffects | WRITE | No |
| `0x7daca8` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7dac48` | CPostEffects::MobileRender | CPostEffects | WRITE | No |
