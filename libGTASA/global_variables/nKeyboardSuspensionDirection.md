# Global `nKeyboardSuspensionDirection`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc3c` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Planes.cpp:527

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: nKeyboardSuspensionDirection
// Address:  0x98dc3c
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Planes.cpp:527

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

int nKeyboardSuspensionDirection = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x799c80` | CPlane::ProcessControlInputs | CPlane | READ | No |
| `0x799ce8` | CPlane::ProcessControlInputs | CPlane | READ | No |
| `0x799cf8` | CPlane::ProcessControlInputs | CPlane | WRITE | No |
