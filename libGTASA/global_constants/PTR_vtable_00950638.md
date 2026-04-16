# Global `PTR_vtable_00950638`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950638` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 76 93 00 00 00 00 00`

**Decoded Value:** `00937600`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950638
// Address:  0x950638
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 76 93 00 00 00 00 00
// Decoded value:   00937600

pointer PTR_vtable_00950638 = 00937600;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x713f88` | CTaskComplexCarSlowBeDraggedOut::CreateSubTask | CTaskComplexCarSlowBeDraggedOut | READ | No |
| `0x7171a4` | CTaskSimpleCarFallOut::Clone | CTaskSimpleCarFallOut | READ | No |
| `0x714dcc` | CTaskSimpleCarFallOut::CTaskSimpleCarFallOut | CTaskSimpleCarFallOut | READ | No |
| `0x714e68` | CTaskSimpleCarFallOut::~CTaskSimpleCarFallOut | CTaskSimpleCarFallOut | READ | No |
| `0x714e28` | CTaskSimpleCarFallOut::~CTaskSimpleCarFallOut | CTaskSimpleCarFallOut | READ | No |
| `0x7141d8` | CTaskComplexCarSlowBeDraggedOut::CreateFirstSubTask | CTaskComplexCarSlowBeDraggedOut | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x937600` | — | — | — | DATA | No |
