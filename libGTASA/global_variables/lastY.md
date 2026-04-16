# Global `lastY`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4ea4` |
| **Type** | `int[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDMain.cpp:223

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastY
// Address:  0x9b4ea4
// Type:     int[2]
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDMain.cpp:223


int[2] lastY;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41eab4` | ProcessEvents | — | WRITE | No |
| `0x41e9c8` | ProcessEvents | — | READ | No |
