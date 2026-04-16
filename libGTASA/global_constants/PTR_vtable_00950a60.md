# Global `PTR_vtable_00950a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950a60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 3c 93 00 00 00 00 00`

**Decoded Value:** `00933c08`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950a60
// Address:  0x950a60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 3c 93 00 00 00 00 00
// Decoded value:   00933c08

pointer PTR_vtable_00950a60 = 00933c08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6e2a98` | CTaskComplexReactToAttack::CTaskComplexReactToAttack | CTaskComplexReactToAttack | READ | No |
| `0x6e2b04` | CTaskComplexReactToAttack::~CTaskComplexReactToAttack | CTaskComplexReactToAttack | READ | No |
| `0x6e2b44` | CTaskComplexReactToAttack::~CTaskComplexReactToAttack | CTaskComplexReactToAttack | READ | No |
| `0x6ee8ac` | CTaskComplexReactToAttack::Clone | CTaskComplexReactToAttack | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x933c08` | — | — | — | DATA | No |
