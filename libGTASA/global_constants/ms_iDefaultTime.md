# Global `ms_iDefaultTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x860a44` |
| **Type** | `int` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskGoTo.h:753

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 c3 00 00`

**Decoded Value:** `0xc350`

### C-like Declaration

```c
// Global Variable: ms_iDefaultTime
// Address:  0x860a44
// Type:     int
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskGoTo.h:753

// Raw bytes (hex): 50 c3 00 00
// Decoded value:   0xc350

int ms_iDefaultTime = 0xc350;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f8d0` | — | — | DATA | No |
| `0x50c094` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x521b38` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | READ | No |
