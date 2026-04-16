# Global `PTR_vtable_00951fc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951fc8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 a7 93 00 00 00 00 00`

**Decoded Value:** `0093a7f0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00951fc8
// Address:  0x951fc8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 a7 93 00 00 00 00 00
// Decoded value:   0093a7f0

pointer PTR_vtable_00951fc8 = 0093a7f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7528f0` | CTaskComplexPartnerGreet::Clone | CTaskComplexPartnerGreet | READ | No |
| `0x7529dc` | CTaskComplexPartnerChat::Clone | CTaskComplexPartnerChat | READ | No |
| `0x752c88` | CTaskComplexPartnerShove::Clone | CTaskComplexPartnerShove | READ | No |
| `0x75281c` | CTaskComplexPartnerDeal::Clone | CTaskComplexPartnerDeal | READ | No |
| `0x751088` | CTaskComplexPartnerShove::~CTaskComplexPartnerShove | CTaskComplexPartnerShove | READ | No |
| `0x751000` | CTaskComplexPartnerShove::CTaskComplexPartnerShove | CTaskComplexPartnerShove | READ | No |
| `0x7505e4` | CTaskComplexPartnerChat::CTaskComplexPartnerChat | CTaskComplexPartnerChat | READ | No |
| `0x750730` | CTaskComplexPartnerChat::~CTaskComplexPartnerChat | CTaskComplexPartnerChat | READ | No |
| `0x7506bc` | CTaskComplexPartnerChat::~CTaskComplexPartnerChat | CTaskComplexPartnerChat | READ | No |
| `0x74fc00` | CTaskComplexPartnerDeal::CTaskComplexPartnerDeal | CTaskComplexPartnerDeal | READ | No |
| `0x74fca4` | CTaskComplexPartnerDeal::~CTaskComplexPartnerDeal | CTaskComplexPartnerDeal | READ | No |
| `0x74ff04` | CTaskComplexPartnerGreet::CTaskComplexPartnerGreet | CTaskComplexPartnerGreet | READ | No |
| `0x74ffac` | CTaskComplexPartnerGreet::~CTaskComplexPartnerGreet | CTaskComplexPartnerGreet | READ | No |
| `0x74f0e4` | CTaskComplexPartner::CTaskComplexPartner | CTaskComplexPartner | READ | No |
| `0x74f170` | CTaskComplexPartner::~CTaskComplexPartner | CTaskComplexPartner | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93a7f0` | — | — | — | DATA | No |
