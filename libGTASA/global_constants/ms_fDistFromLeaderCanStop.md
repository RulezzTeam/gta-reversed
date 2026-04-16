# Global `ms_fDistFromLeaderCanStop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x860848` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskGangs.h:138

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 41`

**Decoded Value:** `8`

### C-like Declaration

```c
// Global Variable: ms_fDistFromLeaderCanStop
// Address:  0x860848
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskGangs.h:138

// Raw bytes (hex): 00 00 00 41
// Decoded value:   8

float ms_fDistFromLeaderCanStop = 8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e6b0` | — | — | DATA | No |
| `0x553230` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | READ | No |
| `0x5532a0` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | READ | No |
| `0x552998` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | READ | No |
