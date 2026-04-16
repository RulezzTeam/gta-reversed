# Global `PTR_~CTaskSimpleSlideToCoord_00939798`

| Property | Value |
| -------- | ----- |
| **Address** | `0x939798` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `9c d6 73 00 00 00 00 00`

**Decoded Value:** `0073d69c`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleSlideToCoord_00939798
// Address:  0x939798
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 9c d6 73 00 00 00 00 00
// Decoded value:   0073d69c

pointer PTR_~CTaskSimpleSlideToCoord_00939798 = 0073d69c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x73b3a8` | CTaskComplexGoToAttractor::CreateFirstSubTask | CTaskComplexGoToAttractor | DATA | No |
| `0x74045c` | CTaskSimpleSlideToCoord::Clone | CTaskSimpleSlideToCoord | DATA | No |
| `0x7404c4` | CTaskSimpleSlideToCoord::Clone | CTaskSimpleSlideToCoord | DATA | No |
| `0x73d5cc` | CTaskSimpleSlideToCoord::CTaskSimpleSlideToCoord | CTaskSimpleSlideToCoord | DATA | No |
| `0x73d664` | CTaskSimpleSlideToCoord::CTaskSimpleSlideToCoord | CTaskSimpleSlideToCoord | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x73d69c` | CTaskSimpleSlideToCoord::~CTaskSimpleSlideToCoord | — | — | DATA | No |
