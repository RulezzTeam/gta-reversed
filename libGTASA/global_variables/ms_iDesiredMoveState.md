# Global `ms_iDesiredMoveState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98c298` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedIntelligence.h:1302

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `06 00 00 00`

**Decoded Value:** `0x6`

### C-like Declaration

```c
// Global Variable: ms_iDesiredMoveState
// Address:  0x98c298
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PedIntelligence.h:1302

// Raw bytes (hex): 06 00 00 00
// Decoded value:   0x6

int ms_iDesiredMoveState = 0x6;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94beb0` | — | — | DATA | No |
| `0x52a8e0` | — | — | READ | No |
| `0x52a8e8` | — | — | WRITE | No |
| `0x52161c` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x521624` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | WRITE | No |
| `0x5215dc` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x5215ec` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | WRITE | No |
| `0x4fccd0` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | WRITE | No |
| `0x67909c` | — | — | READ | No |
| `0x6790b4` | — | — | WRITE | No |
