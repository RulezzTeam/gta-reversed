# Global `PTR_vtable_0094d610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d610` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 d2 92 00 00 00 00 00`

**Decoded Value:** `0092d248`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094d610
// Address:  0x94d610
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 d2 92 00 00 00 00 00
// Decoded value:   0092d248

pointer PTR_vtable_0094d610 = 0092d248;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x541c70` | CInformGroupEvent::Process | CInformGroupEvent | READ | No |
| `0x546610` | CEventGroupEvent::CEventGroupEvent | CEventGroupEvent | READ | No |
| `0x54664c` | CEventGroupEvent::~CEventGroupEvent | CEventGroupEvent | READ | No |
| `0x5466a4` | CEventGroupEvent::~CEventGroupEvent | CEventGroupEvent | READ | No |
| `0x54d084` | CEventGroupEvent::Clone | CEventGroupEvent | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92d248` | — | — | — | DATA | No |
