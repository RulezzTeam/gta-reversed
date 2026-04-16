# Global `PTR_~CTaskSimpleHoldEntity_0093b178`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93b178` |
| **Type** | `pointer` |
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
// Global Variable: PTR_~CTaskSimpleHoldEntity_0093b178
// Address:  0x93b178
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 58 17 76 00 00 00 00 00
// Decoded value:   00761758

pointer PTR_~CTaskSimpleHoldEntity_0093b178 = 00761758;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x762348` | CTaskSimplePickUpEntity::Clone | CTaskSimplePickUpEntity | DATA | No |
| `0x7623e0` | CTaskSimplePickUpEntity::Clone | CTaskSimplePickUpEntity | DATA | No |
| `0x762514` | CTaskSimplePutDownEntity::Clone | CTaskSimplePutDownEntity | DATA | No |
| `0x7625ac` | CTaskSimplePutDownEntity::Clone | CTaskSimplePutDownEntity | DATA | No |
| `0x761c74` | CTaskSimpleHoldEntity::Clone | CTaskSimpleHoldEntity | DATA | No |
| `0x761d08` | CTaskSimpleHoldEntity::Clone | CTaskSimpleHoldEntity | DATA | No |
| `0x761778` | CTaskSimpleHoldEntity::~CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | DATA | No |
| `0x7605e8` | CTaskComplexGoPickUpEntity::CreateNextSubTask | CTaskComplexGoPickUpEntity | DATA | No |
| `0x7604a4` | CTaskComplexGoPickUpEntity::CreateNextSubTask | CTaskComplexGoPickUpEntity | DATA | No |
| `0x75fa4c` | CTaskSimplePickUpEntity::CTaskSimplePickUpEntity | CTaskSimplePickUpEntity | DATA | No |
| `0x75fb84` | CTaskSimplePickUpEntity::CTaskSimplePickUpEntity | CTaskSimplePickUpEntity | DATA | No |
| `0x75fc88` | CTaskSimplePutDownEntity::CTaskSimplePutDownEntity | CTaskSimplePutDownEntity | DATA | No |
| `0x75fdb0` | CTaskSimplePutDownEntity::CTaskSimplePutDownEntity | CTaskSimplePutDownEntity | DATA | No |
| `0x75e950` | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | DATA | No |
| `0x75e774` | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | DATA | No |
| `0x75e850` | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x761758` | CTaskSimpleHoldEntity::~CTaskSimpleHoldEntity | — | — | DATA | No |
