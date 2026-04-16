# Global `PTR_~CTaskSimpleGoToPointFine_00938878`

| Property | Value |
| -------- | ----- |
| **Address** | `0x938878` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `3c b1 72 00 00 00 00 00`

**Decoded Value:** `0072b13c`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleGoToPointFine_00938878
// Address:  0x938878
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 3c b1 72 00 00 00 00 00
// Decoded value:   0072b13c

pointer PTR_~CTaskSimpleGoToPointFine_00938878 = 0072b13c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x72ba54` | CTaskComplexTrackEntity::CreateNextSubTask | CTaskComplexTrackEntity | DATA | No |
| `0x72b124` | CTaskSimpleGoToPointFine::CTaskSimpleGoToPointFine | CTaskSimpleGoToPointFine | DATA | No |
| `0x73119c` | CTaskSimpleGoToPointFine::Clone | CTaskSimpleGoToPointFine | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x72b13c` | CTaskSimpleGoToPointFine::~CTaskSimpleGoToPointFine | — | — | DATA | No |
