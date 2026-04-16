# Global `curTouch`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9beb28` |
| **Type** | `CVector2D` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** MobileMenuMap.cpp:962

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: curTouch
// Address:  0x9beb28
// Type:     CVector2D
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MobileMenuMap.cpp:962


CVector2D curTouch;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x469604` | Menu_MapUpdate | — | WRITE | No |
| `0x469658` | Menu_MapUpdate | — | WRITE | No |
| `0x46966c` | Menu_MapUpdate | — | READ | No |
| `0x469688` | Menu_MapUpdate | — | WRITE | No |
| `0x4696c0` | Menu_MapUpdate | — | WRITE | No |
