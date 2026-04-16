# Global `PTR_vtable_0094a350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a350` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 cd 92 00 00 00 00 00`

**Decoded Value:** `0092cd70`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094a350
// Address:  0x94a350
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 cd 92 00 00 00 00 00
// Decoded value:   0092cd70

pointer PTR_vtable_0094a350 = 0092cd70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x542cac` | CEventVehicleCollision::CEventVehicleCollision | CEventVehicleCollision | READ | No |
| `0x542d08` | CEventVehicleCollision::~CEventVehicleCollision | CEventVehicleCollision | READ | No |
| `0x542d3c` | CEventVehicleCollision::~CEventVehicleCollision | CEventVehicleCollision | READ | No |
| `0x54c8f8` | CEventVehicleCollision::Clone | CEventVehicleCollision | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92cd70` | — | — | — | DATA | No |
