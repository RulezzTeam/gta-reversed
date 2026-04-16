# Global `PTR_RemoveStreamedAnims_0093a870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93a870` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `88 fb 74 00 00 00 00 00`

**Decoded Value:** `0074fb88`

### C-like Declaration

```c
// Global Variable: PTR_RemoveStreamedAnims_0093a870
// Address:  0x93a870
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 88 fb 74 00 00 00 00 00
// Decoded value:   0074fb88

pointer PTR_RemoveStreamedAnims_0093a870 = 0074fb88;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7510ac` | CTaskComplexPartnerShove::~CTaskComplexPartnerShove | CTaskComplexPartnerShove | READ | No |
| `0x750750` | CTaskComplexPartnerChat::~CTaskComplexPartnerChat | CTaskComplexPartnerChat | READ | No |
| `0x7506dc` | CTaskComplexPartnerChat::~CTaskComplexPartnerChat | CTaskComplexPartnerChat | READ | No |
| `0x74fcc8` | CTaskComplexPartnerDeal::~CTaskComplexPartnerDeal | CTaskComplexPartnerDeal | READ | No |
| `0x74ffd0` | CTaskComplexPartnerGreet::~CTaskComplexPartnerGreet | CTaskComplexPartnerGreet | READ | No |
| `0x74f194` | CTaskComplexPartner::~CTaskComplexPartner | CTaskComplexPartner | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x74fb88` | CTaskComplexPartner::RemoveStreamedAnims | — | — | DATA | No |
