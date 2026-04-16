# Global `PTR_~CEventVehicleCollision_0092cd80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92cd80` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `04 2d 54 00 00 00 00 00`

**Decoded Value:** `00542d04`

### C-like Declaration

```c
// Global Variable: PTR_~CEventVehicleCollision_0092cd80
// Address:  0x92cd80
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 04 2d 54 00 00 00 00 00
// Decoded value:   00542d04

pointer PTR_~CEventVehicleCollision_0092cd80 = 00542d04;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x542cc4` | CEventVehicleCollision::CEventVehicleCollision | CEventVehicleCollision | DATA | No |
| `0x542d14` | CEventVehicleCollision::~CEventVehicleCollision | CEventVehicleCollision | DATA | No |
| `0x542d4c` | CEventVehicleCollision::~CEventVehicleCollision | CEventVehicleCollision | DATA | No |
| `0x54c90c` | CEventVehicleCollision::Clone | CEventVehicleCollision | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x542d04` | CEventVehicleCollision::~CEventVehicleCollision | — | — | DATA | No |
