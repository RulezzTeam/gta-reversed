# Global `PTR_vtable_00950630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950630` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 e4 92 00 00 00 00 00`

**Decoded Value:** `0092e490`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950630
// Address:  0x950630
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 e4 92 00 00 00 00 00
// Decoded value:   0092e490

pointer PTR_vtable_00950630 = 0092e490;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x54b17c` | CEventCarUpsideDown::CEventCarUpsideDown | CEventCarUpsideDown | READ | No |
| `0x54b1d8` | CEventCarUpsideDown::~CEventCarUpsideDown | CEventCarUpsideDown | READ | No |
| `0x54b1a4` | CEventCarUpsideDown::~CEventCarUpsideDown | CEventCarUpsideDown | READ | No |
| `0x54ea68` | CEventCarUpsideDown::Clone | CEventCarUpsideDown | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92e490` | — | — | — | DATA | No |
