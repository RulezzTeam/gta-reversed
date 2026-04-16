# Global `lastX`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4e9c` |
| **Type** | `int[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDMain.cpp:222

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastX
// Address:  0x9b4e9c
// Type:     int[2]
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDMain.cpp:222


int[2] lastX;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41eaa8` | ProcessEvents | — | WRITE | No |
| `0x41e9c0` | ProcessEvents | — | READ | No |
