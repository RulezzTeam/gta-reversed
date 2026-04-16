# Global `FIGHT_CONTROL_BLOCK_MAXTIME`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cd6c` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskAttack.cpp:1975

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `d0 07 00 00`

**Decoded Value:** `0x7d0`

### C-like Declaration

```c
// Global Variable: FIGHT_CONTROL_BLOCK_MAXTIME
// Address:  0x98cd6c
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskAttack.cpp:1975

// Raw bytes (hex): d0 07 00 00
// Decoded value:   0x7d0

int FIGHT_CONTROL_BLOCK_MAXTIME = 0x7d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950ca0` | — | — | DATA | No |
| `0x6dd2f4` | CTaskSimpleFightingControl::ProcessPed | CTaskSimpleFightingControl | READ | No |
