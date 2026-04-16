# Global `PTR_~CTaskInteriorGoToInfo_00939eb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x939eb8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `44 16 74 00 00 00 00 00`

**Decoded Value:** `00741644`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskInteriorGoToInfo_00939eb8
// Address:  0x939eb8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 44 16 74 00 00 00 00 00
// Decoded value:   00741644

pointer PTR_~CTaskInteriorGoToInfo_00939eb8 = 00741644;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x741f6c` | CTaskInteriorUseInfo::CreateFirstSubTask | CTaskInteriorUseInfo | DATA | No |
| `0x741630` | CTaskInteriorGoToInfo::CTaskInteriorGoToInfo | CTaskInteriorGoToInfo | DATA | No |
| `0x7416b0` | CTaskInteriorGoToInfo::Clone | CTaskInteriorGoToInfo | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x741644` | CTaskInteriorGoToInfo::~CTaskInteriorGoToInfo | — | — | DATA | No |
