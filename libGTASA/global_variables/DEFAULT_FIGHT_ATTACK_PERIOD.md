# Global `DEFAULT_FIGHT_ATTACK_PERIOD`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cd5c` |
| **Type** | `uint32` |
| **Section** | `.data` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskAttack.h:287

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `d0 07 00 00`

**Decoded Value:** `0x7d0`

### C-like Declaration

```c
// Global Variable: DEFAULT_FIGHT_ATTACK_PERIOD
// Address:  0x98cd5c
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskAttack.h:287

// Raw bytes (hex): d0 07 00 00
// Decoded value:   0x7d0

dword DEFAULT_FIGHT_ATTACK_PERIOD = 0x7d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d978` | — | — | DATA | No |
| `0x6dd508` | CTaskSimpleFightingControl::ProcessPed | CTaskSimpleFightingControl | READ | No |
