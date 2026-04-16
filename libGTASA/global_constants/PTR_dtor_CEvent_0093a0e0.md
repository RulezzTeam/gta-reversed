# Global `PTR_~CEvent_0093a0e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93a0e0` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `80 c3 54 00 00 00 00 00`

**Decoded Value:** `0054c380`

### C-like Declaration

```c
// Global Variable: PTR_~CEvent_0093a0e0
// Address:  0x93a0e0
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 80 c3 54 00 00 00 00 00
// Decoded value:   0054c380

undefined * PTR_~CEvent_0093a0e0 = 0054c380;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x743838` | CEventInteriorUseInfo::Clone | CEventInteriorUseInfo | DATA | No |
| `0x741348` | CTaskInteriorBeInShop::ScanForStuff | CTaskInteriorBeInShop | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x54c380` | CEvent::~CEvent | — | — | DATA | No |
