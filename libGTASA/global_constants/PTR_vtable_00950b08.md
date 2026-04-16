# Global `PTR_vtable_00950b08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950b08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 aa 93 00 00 00 00 00`

**Decoded Value:** `0093aa30`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950b08
// Address:  0x950b08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 aa 93 00 00 00 00 00
// Decoded value:   0093aa30

pointer PTR_vtable_00950b08 = 0093aa30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x750b74` | CTaskComplexChat::CTaskComplexChat | CTaskComplexChat | READ | No |
| `0x750c0c` | CTaskComplexChat::~CTaskComplexChat | CTaskComplexChat | READ | No |
| `0x750bcc` | CTaskComplexChat::~CTaskComplexChat | CTaskComplexChat | READ | No |
| `0x750c80` | CTaskComplexChat::Clone | CTaskComplexChat | READ | No |
| `0x7508a8` | CTaskComplexPartnerChat::GetPartnerSequence | CTaskComplexPartnerChat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93aa30` | — | — | — | DATA | No |
