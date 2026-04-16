# Global `ms_iShootRecoverTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0x860704` |
| **Type** | `int` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskFlee.h:329

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `a0 0f 00 00`

**Decoded Value:** `0xfa0`

### C-like Declaration

```c
// Global Variable: ms_iShootRecoverTime
// Address:  0x860704
// Type:     int
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskFlee.h:329

// Raw bytes (hex): a0 0f 00 00
// Decoded value:   0xfa0

int ms_iShootRecoverTime = 0xfa0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ed58` | — | — | DATA | No |
| `0x55a1e8` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x55a0bc` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x558020` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x557464` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |
