# Global `PTR_vtable_0094a5d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a5d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 b1 93 00 00 00 00 00`

**Decoded Value:** `0093b168`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094a5d0
// Address:  0x94a5d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 b1 93 00 00 00 00 00
// Decoded value:   0093b168

pointer PTR_vtable_0094a5d0 = 0093b168;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x762338` | CTaskSimplePickUpEntity::Clone | CTaskSimplePickUpEntity | READ | No |
| `0x7623d4` | CTaskSimplePickUpEntity::Clone | CTaskSimplePickUpEntity | READ | No |
| `0x762504` | CTaskSimplePutDownEntity::Clone | CTaskSimplePutDownEntity | READ | No |
| `0x7625a0` | CTaskSimplePutDownEntity::Clone | CTaskSimplePutDownEntity | READ | No |
| `0x761c64` | CTaskSimpleHoldEntity::Clone | CTaskSimpleHoldEntity | READ | No |
| `0x761cfc` | CTaskSimpleHoldEntity::Clone | CTaskSimpleHoldEntity | READ | No |
| `0x761770` | CTaskSimpleHoldEntity::~CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | READ | No |
| `0x7605d8` | CTaskComplexGoPickUpEntity::CreateNextSubTask | CTaskComplexGoPickUpEntity | READ | No |
| `0x760494` | CTaskComplexGoPickUpEntity::CreateNextSubTask | CTaskComplexGoPickUpEntity | READ | No |
| `0x75fa3c` | CTaskSimplePickUpEntity::CTaskSimplePickUpEntity | CTaskSimplePickUpEntity | READ | No |
| `0x75fb70` | CTaskSimplePickUpEntity::CTaskSimplePickUpEntity | CTaskSimplePickUpEntity | READ | No |
| `0x75fc78` | CTaskSimplePutDownEntity::CTaskSimplePutDownEntity | CTaskSimplePutDownEntity | READ | No |
| `0x75fd9c` | CTaskSimplePutDownEntity::CTaskSimplePutDownEntity | CTaskSimplePutDownEntity | READ | No |
| `0x75e93c` | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | READ | No |
| `0x75e764` | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | READ | No |
| `0x75e83c` | CTaskSimpleHoldEntity::CTaskSimpleHoldEntity | CTaskSimpleHoldEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93b168` | — | — | — | DATA | No |
