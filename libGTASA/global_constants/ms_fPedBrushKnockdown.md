# Global `ms_fPedBrushKnockdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8449a4` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Events.h:406

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 c0 3f`

**Decoded Value:** `1.5`

### C-like Declaration

```c
// Global Variable: ms_fPedBrushKnockdown
// Address:  0x8449a4
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  Events.h:406

// Raw bytes (hex): 00 00 c0 3f
// Decoded value:   1.5

float ms_fPedBrushKnockdown = 1.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dfd0` | — | — | DATA | No |
| `0x553438` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | READ | No |
| `0x5523c4` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | READ | No |
| `0x5525b4` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | READ | No |
