# Global `TIGER_GUNFIRE_RATE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cf34` |
| **Type** | `uint32` |
| **Section** | `.data` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Automobile.cpp:10086

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `3c 00 00 00`

**Decoded Value:** `0x3c`

### C-like Declaration

```c
// Global Variable: TIGER_GUNFIRE_RATE
// Address:  0x98cf34
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Automobile.cpp:10086

// Raw bytes (hex): 3c 00 00 00
// Decoded value:   0x3c

dword TIGER_GUNFIRE_RATE = 0x3c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c7b0` | — | — | DATA | No |
| `0x7765f0` | CAutomobile::TankControl | CAutomobile | READ | No |
