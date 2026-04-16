# Global `PTR_vtable_00950538`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950538` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 d9 92 00 00 00 00 00`

**Decoded Value:** `0092d900`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950538
// Address:  0x950538
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 d9 92 00 00 00 00 00
// Decoded value:   0092d900

pointer PTR_vtable_00950538 = 0092d900;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x547970` | CEventPedToChase::~CEventPedToChase | CEventPedToChase | READ | No |
| `0x547948` | CEventPedToChase::CEventPedToChase | CEventPedToChase | READ | No |
| `0x5479a4` | CEventPedToChase::~CEventPedToChase | CEventPedToChase | READ | No |
| `0x54dba8` | CEventPedToChase::Clone | CEventPedToChase | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92d900` | — | — | — | DATA | No |
