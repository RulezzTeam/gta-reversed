# Global `CHAIN_COUNT_LIMIT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cd58` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskAttack.cpp:1517

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `02 00 00 00`

**Decoded Value:** `0x2`

### C-like Declaration

```c
// Global Variable: CHAIN_COUNT_LIMIT
// Address:  0x98cd58
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskAttack.cpp:1517

// Raw bytes (hex): 02 00 00 00
// Decoded value:   0x2

int CHAIN_COUNT_LIMIT = 0x2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bc78` | — | — | DATA | No |
| `0x6db090` | CTaskSimpleFight::ChooseAttackPlayer | CTaskSimpleFight | READ | No |
