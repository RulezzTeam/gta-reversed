# Global `PTR_~CTaskSimpleSwim_0093ad18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ad18` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `f0 5f 75 00 00 00 00 00`

**Decoded Value:** `00755ff0`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleSwim_0093ad18
// Address:  0x93ad18
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): f0 5f 75 00 00 00 00 00
// Decoded value:   00755ff0

pointer PTR_~CTaskSimpleSwim_0093ad18 = 00755ff0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x758a68` | CTaskSimpleSwim::Clone | CTaskSimpleSwim | DATA | No |
| `0x75608c` | CTaskSimpleSwim::~CTaskSimpleSwim | CTaskSimpleSwim | DATA | No |
| `0x755f9c` | CTaskSimpleSwim::CTaskSimpleSwim | CTaskSimpleSwim | DATA | No |
| `0x756010` | CTaskSimpleSwim::~CTaskSimpleSwim | CTaskSimpleSwim | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x755ff0` | CTaskSimpleSwim::~CTaskSimpleSwim | — | — | DATA | No |
