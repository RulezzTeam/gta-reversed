# Global `ms_fStealCarDist`

| Property | Value |
| -------- | ----- |
| **Address** | `0x860708` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskFlee.h:330

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 a0 41`

**Decoded Value:** `20`

### C-like Declaration

```c
// Global Variable: ms_fStealCarDist
// Address:  0x860708
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskFlee.h:330

// Raw bytes (hex): 00 00 a0 41
// Decoded value:   20

float ms_fStealCarDist = 20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950c00` | — | — | DATA | No |
| `0x55a1ec` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x55a0c0` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x558024` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x557468` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |
