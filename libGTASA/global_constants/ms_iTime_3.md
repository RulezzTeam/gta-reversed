# Global `ms_iTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x860a24` |
| **Type** | `int` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskGoTo.h:483

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `20 4e 00 00`

**Decoded Value:** `0x4e20`

### C-like Declaration

```c
// Global Variable: ms_iTime
// Address:  0x860a24
// Type:     int
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskGoTo.h:483

// Raw bytes (hex): 20 4e 00 00
// Decoded value:   0x4e20

int ms_iTime = 0x4e20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950478` | — | — | DATA | No |
| `0x521584` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
