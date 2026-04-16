# Global `SWIM_STOP_TIME`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ce9c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskPlayer.h:177

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 70 41`

**Decoded Value:** `15`

### C-like Declaration

```c
// Global Variable: SWIM_STOP_TIME
// Address:  0x98ce9c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskPlayer.h:177

// Raw bytes (hex): 00 00 70 41
// Decoded value:   15

float SWIM_STOP_TIME = 15;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d718` | — | — | DATA | No |
| `0x756278` | CTaskSimpleSwim::ProcessPed | CTaskSimpleSwim | READ | No |
