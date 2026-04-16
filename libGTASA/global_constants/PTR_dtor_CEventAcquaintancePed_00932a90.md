# Global `PTR_~CEventAcquaintancePed_00932a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x932a90` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `e0 c2 54 00 00 00 00 00`

**Decoded Value:** `0054c2e0`

### C-like Declaration

```c
// Global Variable: PTR_~CEventAcquaintancePed_00932a90
// Address:  0x932a90
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): e0 c2 54 00 00 00 00 00
// Decoded value:   0054c2e0

undefined * PTR_~CEventAcquaintancePed_00932a90 = 0054c2e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6b8a60` | CPedAcquaintanceScanner::AddAcquaintanceEvent | CPedAcquaintanceScanner | DATA | No |
| `0x6bf4e8` | CEventAcquaintancePedHateBadlyLit::CloneEditable | CEventAcquaintancePedHateBadlyLit | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x54c2e0` | CEventAcquaintancePed::~CEventAcquaintancePed | — | — | DATA | No |
