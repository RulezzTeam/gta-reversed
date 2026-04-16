# Global `PTR_~CEventGroup_0092cb88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92cb88` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `bc 07 54 00 00 00 00 00`

**Decoded Value:** `005407bc`

### C-like Declaration

```c
// Global Variable: PTR_~CEventGroup_0092cb88
// Address:  0x92cb88
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): bc 07 54 00 00 00 00 00
// Decoded value:   005407bc

pointer PTR_~CEventGroup_0092cb88 = 005407bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x541074` | GetEventGlobalGroup | — | DATA | No |
| `0x5410bc` | CEventGlobalGroup::CEventGlobalGroup | CEventGlobalGroup | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5407bc` | CEventGroup::~CEventGroup | — | — | DATA | No |
