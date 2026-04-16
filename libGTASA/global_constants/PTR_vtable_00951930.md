# Global `PTR_vtable_00951930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951930` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 da 92 00 00 00 00 00`

**Decoded Value:** `0092da30`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00951930
// Address:  0x951930
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 da 92 00 00 00 00 00
// Decoded value:   0092da30

pointer PTR_vtable_00951930 = 0092da30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x547b54` | CEventAttractor::~CEventAttractor | CEventAttractor | READ | No |
| `0x547b88` | CEventAttractor::~CEventAttractor | CEventAttractor | READ | No |
| `0x547b14` | CEventAttractor::CEventAttractor | CEventAttractor | READ | No |
| `0x54dd64` | CEventAttractor::CloneEditable | CEventAttractor | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92da30` | — | — | — | DATA | No |
