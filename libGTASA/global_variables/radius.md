# Global `radius`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfe67c` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** specialfx.cpp:5181

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: radius
// Address:  0xdfe67c
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.cpp:5181


float radius;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e9424` | CMirrors::RenderReflections | CMirrors | WRITE | No |
| `0x7e9434` | CMirrors::RenderReflections | CMirrors | READ | No |
| `0x7e94d8` | CMirrors::RenderReflections | CMirrors | READ | No |
