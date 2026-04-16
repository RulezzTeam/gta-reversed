# Global `PTR_vtable_00950528`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950528` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 37 93 00 00 00 00 00`

**Decoded Value:** `00933718`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950528
// Address:  0x950528
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 37 93 00 00 00 00 00
// Decoded value:   00933718

pointer PTR_vtable_00950528 = 00933718;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6d973c` | CTaskSimplePlayHandSignalAnim::Clone | CTaskSimplePlayHandSignalAnim | READ | No |
| `0x6d8ac8` | CTaskComplexPlayHandSignalAnim::CreateSubTask | CTaskComplexPlayHandSignalAnim | READ | No |
| `0x6d8418` | CTaskSimplePlayHandSignalAnim::CTaskSimplePlayHandSignalAnim | CTaskSimplePlayHandSignalAnim | READ | No |
| `0x6d8474` | CTaskSimplePlayHandSignalAnim::~CTaskSimplePlayHandSignalAnim | CTaskSimplePlayHandSignalAnim | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x933718` | — | — | — | DATA | No |
