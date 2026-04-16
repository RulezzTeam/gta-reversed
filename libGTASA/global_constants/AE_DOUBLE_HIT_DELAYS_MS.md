# Global `AE_DOUBLE_HIT_DELAYS_MS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85eec8` |
| **Type** | `UInt32[3]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** TaskAttack.cpp:59

**Plate Comment:** AE_DOUBLE_HIT_DELAYS_MS

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `2c 01 00 00 90 01 00 00 f4 01 00 00`

### C-like Declaration

```c
// Global Variable: AE_DOUBLE_HIT_DELAYS_MS
// Address:  0x85eec8
// Type:     UInt32[3]
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskAttack.cpp:59

// Raw bytes (hex): 2c 01 00 00 90 01 00 00 f4 01 00 00

UInt32[3] AE_DOUBLE_HIT_DELAYS_MS = 0x2c01000090010000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6dbd54` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | DATA | No |
| `0x6dbf30` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | DATA | No |
| `0x6dbfb0` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | DATA | No |
| `0x6dc010` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | DATA | No |
| `0x6da2b8` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | DATA | No |
