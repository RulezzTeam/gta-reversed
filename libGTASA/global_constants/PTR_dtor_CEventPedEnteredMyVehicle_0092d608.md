# Global `PTR_~CEventPedEnteredMyVehicle_0092d608`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92d608` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `cc 72 54 00 00 00 00 00`

**Decoded Value:** `005472cc`

### C-like Declaration

```c
// Global Variable: PTR_~CEventPedEnteredMyVehicle_0092d608
// Address:  0x92d608
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): cc 72 54 00 00 00 00 00
// Decoded value:   005472cc

pointer PTR_~CEventPedEnteredMyVehicle_0092d608 = 005472cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x547298` | CEventPedEnteredMyVehicle::CEventPedEnteredMyVehicle | CEventPedEnteredMyVehicle | DATA | No |
| `0x5472ec` | CEventPedEnteredMyVehicle::~CEventPedEnteredMyVehicle | CEventPedEnteredMyVehicle | DATA | No |
| `0x547340` | CEventPedEnteredMyVehicle::~CEventPedEnteredMyVehicle | CEventPedEnteredMyVehicle | DATA | No |
| `0x54d754` | CEventPedEnteredMyVehicle::CloneEditable | CEventPedEnteredMyVehicle | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5472cc` | CEventPedEnteredMyVehicle::~CEventPedEnteredMyVehicle | — | — | DATA | No |
