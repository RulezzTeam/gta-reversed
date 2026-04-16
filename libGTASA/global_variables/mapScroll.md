# Global `mapScroll`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9beaf8` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** MobileMenuMap.cpp:46

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: mapScroll
// Address:  0x9beaf8
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  MobileMenuMap.cpp:46


float mapScroll;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b010` | — | — | DATA | No |
| `0x469fb8` | Menu_MapRender | — | READ | No |
| `0x468aa0` | Menu_MapUpdate | — | READ | No |
| `0x468ab8` | Menu_MapUpdate | — | WRITE | No |
