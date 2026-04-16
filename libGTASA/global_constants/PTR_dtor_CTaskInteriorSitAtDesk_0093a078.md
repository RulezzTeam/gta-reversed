# Global `PTR_~CTaskInteriorSitAtDesk_0093a078`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93a078` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `dc 2e 74 00 00 00 00 00`

**Decoded Value:** `00742edc`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskInteriorSitAtDesk_0093a078
// Address:  0x93a078
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): dc 2e 74 00 00 00 00 00
// Decoded value:   00742edc

pointer PTR_~CTaskInteriorSitAtDesk_0093a078 = 00742edc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x742ec4` | CTaskInteriorSitAtDesk::CTaskInteriorSitAtDesk | CTaskInteriorSitAtDesk | DATA | No |
| `0x742efc` | CTaskInteriorSitAtDesk::~CTaskInteriorSitAtDesk | CTaskInteriorSitAtDesk | DATA | No |
| `0x742fdc` | CTaskInteriorSitAtDesk::Clone | CTaskInteriorSitAtDesk | DATA | No |
| `0x742f44` | CTaskInteriorSitAtDesk::~CTaskInteriorSitAtDesk | CTaskInteriorSitAtDesk | DATA | No |
| `0x741d74` | CTaskInteriorUseInfo::CreateNextSubTask | CTaskInteriorUseInfo | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x742edc` | CTaskInteriorSitAtDesk::~CTaskInteriorSitAtDesk | — | — | DATA | No |
