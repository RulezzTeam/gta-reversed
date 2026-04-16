# Global `PTR_ms_fSafeDistance_0094bef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bef0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 06 86 00 00 00 00 00`

**Decoded Value:** `008606cc`

### C-like Declaration

```c
// Global Variable: PTR_ms_fSafeDistance_0094bef0
// Address:  0x94bef0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 06 86 00 00 00 00 00
// Decoded value:   008606cc

pointer PTR_ms_fSafeDistance_0094bef0 = 008606cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55a03c` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | READ | No |
| `0x557884` | CEventHandler::ComputePedThreatResponse | CEventHandler | READ | No |
| `0x556ffc` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | READ | No |
| `0x555624` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x8606cc` | — | — | — | DATA | No |
