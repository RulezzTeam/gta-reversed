# Global `lastKeyCode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be2fc` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** nv_event.cpp:1029

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastKeyCode
// Address:  0x9be2fc
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_event.cpp:1029


int lastKeyCode;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42ac88` | NVEventKeyEvent | — | READ | No |
| `0x42acd4` | NVEventKeyEvent | — | WRITE | No |
