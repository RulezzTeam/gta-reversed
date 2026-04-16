# Global `FIGHT_CONTROL_BLOCK_MINTIME`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cd68` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskAttack.cpp:1974

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `f4 01 00 00`

**Decoded Value:** `0x1f4`

### C-like Declaration

```c
// Global Variable: FIGHT_CONTROL_BLOCK_MINTIME
// Address:  0x98cd68
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskAttack.cpp:1974

// Raw bytes (hex): f4 01 00 00
// Decoded value:   0x1f4

int FIGHT_CONTROL_BLOCK_MINTIME = 0x1f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d358` | — | — | DATA | No |
| `0x6dd2f0` | CTaskSimpleFightingControl::ProcessPed | CTaskSimpleFightingControl | READ | No |
