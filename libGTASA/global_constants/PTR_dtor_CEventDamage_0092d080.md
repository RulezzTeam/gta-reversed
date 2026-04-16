# Global `PTR_~CEventDamage_0092d080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92d080` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `c8 46 54 00 00 00 00 00`

**Decoded Value:** `005446c8`

### C-like Declaration

```c
// Global Variable: PTR_~CEventDamage_0092d080
// Address:  0x92d080
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): c8 46 54 00 00 00 00 00
// Decoded value:   005446c8

pointer PTR_~CEventDamage_0092d080 = 005446c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x543d9c` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | DATA | No |
| `0x543dd8` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | DATA | No |
| `0x54493c` | CEventDamage::CloneEditable | CEventDamage | DATA | No |
| `0x544658` | CEventDamage::CEventDamage | CEventDamage | DATA | No |
| `0x5446d8` | CEventDamage::~CEventDamage | CEventDamage | DATA | No |
| `0x544710` | CEventDamage::~CEventDamage | CEventDamage | DATA | No |
| `0x544798` | CEventDamage::CEventDamage | CEventDamage | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5446c8` | CEventDamage::~CEventDamage | — | — | DATA | No |
