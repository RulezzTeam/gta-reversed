# Global `PTR_vtable_00951780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951780` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 c1 92 00 00 00 00 00`

**Decoded Value:** `0092c100`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00951780
// Address:  0x951780
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 c1 92 00 00 00 00 00
// Decoded value:   0092c100

pointer PTR_vtable_00951780 = 0092c100;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x520594` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x524f90` | CTaskSimpleUseAtm::Clone | CTaskSimpleUseAtm | READ | No |
| `0x6f450c` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | READ | No |
| `0x67865c` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92c100` | — | — | — | DATA | No |
