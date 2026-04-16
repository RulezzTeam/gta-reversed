# Global `lastKeyAction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be2f8` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** nv_event.cpp:1028

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastKeyAction
// Address:  0x9be2f8
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_event.cpp:1028


int lastKeyAction;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42ac98` | NVEventKeyEvent | — | READ | No |
| `0x42acd0` | NVEventKeyEvent | — | WRITE | No |
