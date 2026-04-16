# Global `PTR_ms_fMinAvoidSpeed_0094ff58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ff58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c d7 85 00 00 00 00 00`

**Decoded Value:** `0085d75c`

### C-like Declaration

```c
// Global Variable: PTR_ms_fMinAvoidSpeed_0094ff58
// Address:  0x94ff58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c d7 85 00 00 00 00 00
// Decoded value:   0085d75c

pointer PTR_ms_fMinAvoidSpeed_0094ff58 = 0085d75c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4b1c74` | CCarCtrl::SlowCarDownForPedsSectorList | CCarCtrl | READ | No |
| `0x55565c` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x85d75c` | — | — | — | DATA | No |
