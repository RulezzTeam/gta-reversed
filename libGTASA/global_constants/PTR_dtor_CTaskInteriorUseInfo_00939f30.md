# Global `PTR_~CTaskInteriorUseInfo_00939f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x939f30` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `50 1a 74 00 00 00 00 00`

**Decoded Value:** `00741a50`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskInteriorUseInfo_00939f30
// Address:  0x939f30
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 50 1a 74 00 00 00 00 00
// Decoded value:   00741a50

pointer PTR_~CTaskInteriorUseInfo_00939f30 = 00741a50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x741a38` | CTaskInteriorUseInfo::CTaskInteriorUseInfo | CTaskInteriorUseInfo | DATA | No |
| `0x741a90` | CTaskInteriorUseInfo::~CTaskInteriorUseInfo | CTaskInteriorUseInfo | DATA | No |
| `0x741a60` | CTaskInteriorUseInfo::~CTaskInteriorUseInfo | CTaskInteriorUseInfo | DATA | No |
| `0x741b00` | CTaskInteriorUseInfo::Clone | CTaskInteriorUseInfo | DATA | No |
| `0x741098` | CTaskInteriorBeInOffice::CreateFirstSubTask | CTaskInteriorBeInOffice | DATA | No |
| `0x7414e8` | CTaskInteriorShopKeeper::CreateNextSubTask | CTaskInteriorShopKeeper | DATA | No |
| `0x741590` | CTaskInteriorShopKeeper::CreateFirstSubTask | CTaskInteriorShopKeeper | DATA | No |
| `0x740b50` | CTaskInteriorBeInHouse::CreateNextSubTask | CTaskInteriorBeInHouse | DATA | No |
| `0x740d70` | CTaskInteriorBeInHouse::CreateFirstSubTask | CTaskInteriorBeInHouse | DATA | No |
| `0x740ea8` | CTaskInteriorBeInOffice::CreateNextSubTask | CTaskInteriorBeInOffice | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x741a50` | CTaskInteriorUseInfo::~CTaskInteriorUseInfo | — | — | DATA | No |
