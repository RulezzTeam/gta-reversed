# Global `FIGHT_CONTROL_BLOCK_CHANCE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cd64` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskAttack.cpp:1973

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 40`

**Decoded Value:** `2`

### C-like Declaration

```c
// Global Variable: FIGHT_CONTROL_BLOCK_CHANCE
// Address:  0x98cd64
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskAttack.cpp:1973

// Raw bytes (hex): 00 00 00 40
// Decoded value:   2

float FIGHT_CONTROL_BLOCK_CHANCE = 2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e3f8` | — | — | DATA | No |
| `0x6dd2c0` | CTaskSimpleFightingControl::ProcessPed | CTaskSimpleFightingControl | READ | No |
