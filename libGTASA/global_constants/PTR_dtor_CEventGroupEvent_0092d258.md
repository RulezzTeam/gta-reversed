# Global `PTR_~CEventGroupEvent_0092d258`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92d258` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `3c 66 54 00 00 00 00 00`

**Decoded Value:** `0054663c`

### C-like Declaration

```c
// Global Variable: PTR_~CEventGroupEvent_0092d258
// Address:  0x92d258
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 3c 66 54 00 00 00 00 00
// Decoded value:   0054663c

pointer PTR_~CEventGroupEvent_0092d258 = 0054663c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x541c84` | CInformGroupEvent::Process | CInformGroupEvent | DATA | No |
| `0x541ca8` | CInformGroupEvent::Process | CInformGroupEvent | DATA | No |
| `0x54661c` | CEventGroupEvent::CEventGroupEvent | CEventGroupEvent | DATA | No |
| `0x54665c` | CEventGroupEvent::~CEventGroupEvent | CEventGroupEvent | DATA | No |
| `0x5466b4` | CEventGroupEvent::~CEventGroupEvent | CEventGroupEvent | DATA | No |
| `0x54d090` | CEventGroupEvent::Clone | CEventGroupEvent | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x54663c` | CEventGroupEvent::~CEventGroupEvent | — | — | DATA | No |
