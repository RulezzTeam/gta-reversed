# Global `ACTION_DOWN`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be288` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** nv_event.cpp:962

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ACTION_DOWN
// Address:  0x9be288
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_event.cpp:962


int ACTION_DOWN;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42a90c` | NVEventMultiTouchEvent | — | WRITE | No |
| `0x42aa60` | NVEventMultiTouchEvent | — | READ | No |
