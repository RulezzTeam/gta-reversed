# Global `PTR_vtable_00950808`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950808` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 71 93 00 00 00 00 00`

**Decoded Value:** `009371d0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950808
// Address:  0x950808
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 71 93 00 00 00 00 00
// Decoded value:   009371d0

pointer PTR_vtable_00950808 = 009371d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x71165c` | CTaskSimpleCarGetOut::CTaskSimpleCarGetOut | CTaskSimpleCarGetOut | READ | No |
| `0x7116bc` | CTaskSimpleCarGetOut::~CTaskSimpleCarGetOut | CTaskSimpleCarGetOut | READ | No |
| `0x711714` | CTaskSimpleCarGetOut::~CTaskSimpleCarGetOut | CTaskSimpleCarGetOut | READ | No |
| `0x716c18` | CTaskSimpleCarGetOut::Clone | CTaskSimpleCarGetOut | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9371d0` | — | — | — | DATA | No |
