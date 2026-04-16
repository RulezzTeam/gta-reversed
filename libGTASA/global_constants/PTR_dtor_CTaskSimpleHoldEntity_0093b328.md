# Global `PTR_~CTaskSimpleHoldEntity_0093b328`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93b328` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `58 17 76 00 00 00 00 00`

**Decoded Value:** `00761758`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleHoldEntity_0093b328
// Address:  0x93b328
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 58 17 76 00 00 00 00 00
// Decoded value:   00761758

undefined * PTR_~CTaskSimpleHoldEntity_0093b328 = 00761758;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x762450` | CTaskSimplePickUpEntity::Clone | CTaskSimplePickUpEntity | DATA | No |
| `0x760658` | CTaskComplexGoPickUpEntity::CreateNextSubTask | CTaskComplexGoPickUpEntity | DATA | No |
| `0x75fac0` | CTaskSimplePickUpEntity::CTaskSimplePickUpEntity | CTaskSimplePickUpEntity | DATA | No |
| `0x75fb14` | CTaskSimplePickUpEntity::CTaskSimplePickUpEntity | CTaskSimplePickUpEntity | DATA | No |
| `0x75fc14` | CTaskSimplePickUpEntity::CTaskSimplePickUpEntity | CTaskSimplePickUpEntity | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x761758` | CTaskSimpleHoldEntity::~CTaskSimpleHoldEntity | — | — | DATA | No |
