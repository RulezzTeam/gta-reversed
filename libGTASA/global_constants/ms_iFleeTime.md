# Global `ms_iFleeTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8606b8` |
| **Type** | `int` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskFlee.h:47

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `40 42 0f 00`

**Decoded Value:** `0xf4240`

### C-like Declaration

```c
// Global Variable: ms_iFleeTime
// Address:  0x8606b8
// Type:     int
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskFlee.h:47

// Raw bytes (hex): 40 42 0f 00
// Decoded value:   0xf4240

int ms_iFleeTime = 0xf4240;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e358` | — | — | DATA | No |
| `0x5597bc` | CEventHandler::ComputePotentialWalkIntoFireResponse | CEventHandler | READ | No |
