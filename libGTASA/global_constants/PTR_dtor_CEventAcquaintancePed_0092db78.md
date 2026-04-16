# Global `PTR_~CEventAcquaintancePed_0092db78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92db78` |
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
// Global Variable: PTR_~CEventAcquaintancePed_0092db78
// Address:  0x92db78
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): e0 c2 54 00 00 00 00 00
// Decoded value:   0054c2e0

pointer PTR_~CEventAcquaintancePed_0092db78 = 0054c2e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x548144` | CEventAcquaintancePed::CEventAcquaintancePed | CEventAcquaintancePed | DATA | No |
| `0x54c2f0` | CEventAcquaintancePed::~CEventAcquaintancePed | CEventAcquaintancePed | DATA | No |
| `0x54c3e8` | CEventSeenCop::~CEventSeenCop | CEventSeenCop | DATA | No |
| `0x54c508` | CEventSeenCop::CloneEditable | CEventSeenCop | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x54c2e0` | CEventAcquaintancePed::~CEventAcquaintancePed | — | — | DATA | No |
