# Global `PTR_~CEventAcquaintancePed_0092e990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92e990` |
| **Type** | `pointer` |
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
// Global Variable: PTR_~CEventAcquaintancePed_0092e990
// Address:  0x92e990
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): e0 c2 54 00 00 00 00 00
// Decoded value:   0054c2e0

pointer PTR_~CEventAcquaintancePed_0092e990 = 0054c2e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6b899c` | CPedAcquaintanceScanner::AddAcquaintanceEvent | CPedAcquaintanceScanner | DATA | No |
| `0x54c530` | CEventSeenCop::CloneEditable | CEventSeenCop | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x54c2e0` | CEventAcquaintancePed::~CEventAcquaintancePed | — | — | DATA | No |
