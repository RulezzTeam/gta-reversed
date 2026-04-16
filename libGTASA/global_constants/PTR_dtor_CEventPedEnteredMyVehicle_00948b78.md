# Global `PTR_~CEventPedEnteredMyVehicle_00948b78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948b78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 72 54 00 00 00 00 00`

**Decoded Value:** `005472cc`

### C-like Declaration

```c
// Global Variable: PTR_~CEventPedEnteredMyVehicle_00948b78
// Address:  0x948b78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 72 54 00 00 00 00 00
// Decoded value:   005472cc

pointer PTR_~CEventPedEnteredMyVehicle_00948b78 = 005472cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f594` | CEventPedEnteredMyVehicle::~CEventPedEnteredMyVehicle | CEventPedEnteredMyVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5472cc` | CEventPedEnteredMyVehicle::~CEventPedEnteredMyVehicle | — | — | DATA | No |
