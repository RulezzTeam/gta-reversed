# Global `PTR_~CTaskComplexAttractorPartnerWait_00935280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x935280` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `e0 60 6f 00 00 00 00 00`

**Decoded Value:** `006f60e0`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexAttractorPartnerWait_00935280
// Address:  0x935280
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): e0 60 6f 00 00 00 00 00
// Decoded value:   006f60e0

pointer PTR_~CTaskComplexAttractorPartnerWait_00935280 = 006f60e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f60cc` | CTaskComplexAttractorPartnerWait::CTaskComplexAttractorPartnerWait | CTaskComplexAttractorPartnerWait | DATA | No |
| `0x6f5cac` | CTaskComplexUsePairedAttractor::CreateNextSubTask | CTaskComplexUsePairedAttractor | DATA | No |
| `0x6f5ea0` | CTaskComplexUsePairedAttractor::CreateSubTask | CTaskComplexUsePairedAttractor | DATA | No |
| `0x6fc734` | CTaskComplexAttractorPartnerWait::Clone | CTaskComplexAttractorPartnerWait | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f60e0` | CTaskComplexAttractorPartnerWait::~CTaskComplexAttractorPartnerWait | — | — | DATA | No |
