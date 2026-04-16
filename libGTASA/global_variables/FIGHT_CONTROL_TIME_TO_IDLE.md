# Global `FIGHT_CONTROL_TIME_TO_IDLE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cd60` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskAttack.cpp:1972

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 60 6a 47`

**Decoded Value:** `60000`

### C-like Declaration

```c
// Global Variable: FIGHT_CONTROL_TIME_TO_IDLE
// Address:  0x98cd60
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskAttack.cpp:1972

// Raw bytes (hex): 00 60 6a 47
// Decoded value:   60000

float FIGHT_CONTROL_TIME_TO_IDLE = 60000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950658` | — | — | DATA | No |
| `0x6dd340` | CTaskSimpleFightingControl::ProcessPed | CTaskSimpleFightingControl | READ | No |
