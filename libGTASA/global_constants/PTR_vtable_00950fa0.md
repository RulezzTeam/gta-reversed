# Global `PTR_vtable_00950fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950fa0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 79 93 00 00 00 00 00`

**Decoded Value:** `00937960`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950fa0
// Address:  0x950fa0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 79 93 00 00 00 00 00
// Decoded value:   00937960

pointer PTR_vtable_00950fa0 = 00937960;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x71b8b4` | CTaskComplexEvasiveStep::CreateSubTask | CTaskComplexEvasiveStep | READ | No |
| `0x71b4f0` | CTaskSimpleEvasiveStep::~CTaskSimpleEvasiveStep | CTaskSimpleEvasiveStep | READ | No |
| `0x71b49c` | CTaskSimpleEvasiveStep::CTaskSimpleEvasiveStep | CTaskSimpleEvasiveStep | READ | No |
| `0x71b548` | CTaskSimpleEvasiveStep::~CTaskSimpleEvasiveStep | CTaskSimpleEvasiveStep | READ | No |
| `0x720544` | CTaskSimpleEvasiveStep::Clone | CTaskSimpleEvasiveStep | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x937960` | — | — | — | DATA | No |
