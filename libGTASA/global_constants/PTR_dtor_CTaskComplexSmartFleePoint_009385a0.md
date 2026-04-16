# Global `PTR_~CTaskComplexSmartFleePoint_009385a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9385a0` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `94 61 72 00 00 00 00 00`

**Decoded Value:** `00726194`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexSmartFleePoint_009385a0
// Address:  0x9385a0
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 94 61 72 00 00 00 00 00
// Decoded value:   00726194

pointer PTR_~CTaskComplexSmartFleePoint_009385a0 = 00726194;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x727e60` | CTaskComplexSmartFleePoint::Clone | CTaskComplexSmartFleePoint | DATA | No |
| `0x726a84` | CTaskComplexSmartFleeEntity::CreateSubTask | CTaskComplexSmartFleeEntity | DATA | No |
| `0x726ca8` | CTaskComplexSmartFleeEntity::CreateFirstSubTask | CTaskComplexSmartFleeEntity | DATA | No |
| `0x726130` | CTaskComplexSmartFleePoint::CTaskComplexSmartFleePoint | CTaskComplexSmartFleePoint | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x726194` | CTaskComplexSmartFleePoint::~CTaskComplexSmartFleePoint | — | — | DATA | No |
