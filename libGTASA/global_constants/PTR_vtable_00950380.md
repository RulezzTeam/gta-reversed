# Global `PTR_vtable_00950380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950380` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 ad 93 00 00 00 00 00`

**Decoded Value:** `0093ad08`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950380
// Address:  0x950380
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 ad 93 00 00 00 00 00
// Decoded value:   0093ad08

pointer PTR_vtable_00950380 = 0093ad08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x758a54` | CTaskSimpleSwim::Clone | CTaskSimpleSwim | READ | No |
| `0x756084` | CTaskSimpleSwim::~CTaskSimpleSwim | CTaskSimpleSwim | READ | No |
| `0x755f88` | CTaskSimpleSwim::CTaskSimpleSwim | CTaskSimpleSwim | READ | No |
| `0x756008` | CTaskSimpleSwim::~CTaskSimpleSwim | CTaskSimpleSwim | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93ad08` | — | — | — | DATA | No |
