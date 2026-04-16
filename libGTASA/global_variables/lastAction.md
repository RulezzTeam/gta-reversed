# Global `lastAction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dc60` |
| **Type** | `int[2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ANDMain.cpp:221

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00 01 00 00 00`

### C-like Declaration

```c
// Global Variable: lastAction
// Address:  0x95dc60
// Type:     int[2]
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ANDMain.cpp:221

// Raw bytes (hex): 01 00 00 00 01 00 00 00

int[2] lastAction = 0x0100000001000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41e8bc` | ProcessEvents | — | READ | No |
| `0x41e9e8` | ProcessEvents | — | WRITE | No |
