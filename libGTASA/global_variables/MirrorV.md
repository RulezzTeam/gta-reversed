# Global `MirrorV`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfe660` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** specialfx.h:510

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MirrorV
// Address:  0xdfe660
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:510


float MirrorV;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cd78` | — | — | DATA | No |
| `0x7e8df8` | CMirrors::BeforeConstructRenderList | CMirrors | READ | No |
| `0x7e8e3c` | CMirrors::BeforeConstructRenderList | CMirrors | READ | No |
| `0x7e8d40` | CMirrors::BeforeConstructRenderList | CMirrors | WRITE | No |
