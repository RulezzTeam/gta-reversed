# Global `BMX_PUSHOFF_FORCE_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cdcc` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskCarAccessories.cpp:1948

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0a d7 23 3c`

**Decoded Value:** `0.01000000`

### C-like Declaration

```c
// Global Variable: BMX_PUSHOFF_FORCE_MULT
// Address:  0x98cdcc
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskCarAccessories.cpp:1948

// Raw bytes (hex): 0a d7 23 3c
// Decoded value:   0.01000000

float BMX_PUSHOFF_FORCE_MULT = 0.01000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ca78` | — | — | DATA | No |
| `0x70fc60` | CTaskSimpleCarGetIn::ProcessPed | CTaskSimpleCarGetIn | READ | No |
