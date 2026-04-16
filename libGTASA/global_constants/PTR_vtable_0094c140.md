# Global `PTR_vtable_0094c140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c140` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 a5 93 00 00 00 00 00`

**Decoded Value:** `0093a568`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094c140
// Address:  0x94c140
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 a5 93 00 00 00 00 00
// Decoded value:   0093a568

pointer PTR_vtable_0094c140 = 0093a568;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x747a9c` | CTaskComplexJump::CreateSubTask | CTaskComplexJump | READ | No |
| `0x747b60` | CTaskComplexJump::CreateFirstSubTask | CTaskComplexJump | READ | No |
| `0x746bf0` | CTaskSimpleJump::~CTaskSimpleJump | CTaskSimpleJump | READ | No |
| `0x746bac` | CTaskSimpleJump::CTaskSimpleJump | CTaskSimpleJump | READ | No |
| `0x746c48` | CTaskSimpleJump::~CTaskSimpleJump | CTaskSimpleJump | READ | No |
| `0x74d63c` | CTaskSimpleJump::Clone | CTaskSimpleJump | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93a568` | — | — | — | DATA | No |
