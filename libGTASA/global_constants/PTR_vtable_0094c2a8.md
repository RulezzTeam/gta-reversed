# Global `PTR_vtable_0094c2a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c2a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 9f 93 00 00 00 00 00`

**Decoded Value:** `00939f20`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094c2a8
// Address:  0x94c2a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 9f 93 00 00 00 00 00
// Decoded value:   00939f20

pointer PTR_vtable_0094c2a8 = 00939f20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x741a24` | CTaskInteriorUseInfo::CTaskInteriorUseInfo | CTaskInteriorUseInfo | READ | No |
| `0x741a88` | CTaskInteriorUseInfo::~CTaskInteriorUseInfo | CTaskInteriorUseInfo | READ | No |
| `0x741a58` | CTaskInteriorUseInfo::~CTaskInteriorUseInfo | CTaskInteriorUseInfo | READ | No |
| `0x741aec` | CTaskInteriorUseInfo::Clone | CTaskInteriorUseInfo | READ | No |
| `0x741084` | CTaskInteriorBeInOffice::CreateFirstSubTask | CTaskInteriorBeInOffice | READ | No |
| `0x7414d4` | CTaskInteriorShopKeeper::CreateNextSubTask | CTaskInteriorShopKeeper | READ | No |
| `0x74157c` | CTaskInteriorShopKeeper::CreateFirstSubTask | CTaskInteriorShopKeeper | READ | No |
| `0x740b3c` | CTaskInteriorBeInHouse::CreateNextSubTask | CTaskInteriorBeInHouse | READ | No |
| `0x740d5c` | CTaskInteriorBeInHouse::CreateFirstSubTask | CTaskInteriorBeInHouse | READ | No |
| `0x740e94` | CTaskInteriorBeInOffice::CreateNextSubTask | CTaskInteriorBeInOffice | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x939f20` | — | — | — | DATA | No |
