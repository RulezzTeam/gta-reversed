# Global `PTR_vtable_00950d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950d70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 4f 93 00 00 00 00 00`

**Decoded Value:** `00934fc0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950d70
// Address:  0x950d70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 4f 93 00 00 00 00 00
// Decoded value:   00934fc0

pointer PTR_vtable_00950d70 = 00934fc0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f4a44` | CTaskComplexWaitForBus::CTaskComplexWaitForBus | CTaskComplexWaitForBus | READ | No |
| `0x6fc0f4` | CTaskComplexWaitForBus::Clone | CTaskComplexWaitForBus | READ | No |
| `0x6f4528` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x934fc0` | — | — | — | DATA | No |
