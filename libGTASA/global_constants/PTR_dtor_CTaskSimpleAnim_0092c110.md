# Global `PTR_~CTaskSimpleAnim_0092c110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c110` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `6c 8e 6d 00 00 00 00 00`

**Decoded Value:** `006d8e6c`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleAnim_0092c110
// Address:  0x92c110
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 6c 8e 6d 00 00 00 00 00
// Decoded value:   006d8e6c

undefined * PTR_~CTaskSimpleAnim_0092c110 = 006d8e6c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5205f4` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | DATA | No |
| `0x524f9c` | CTaskSimpleUseAtm::Clone | CTaskSimpleUseAtm | DATA | No |
| `0x6f46a8` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | DATA | No |
| `0x678ec0` | CTask::CreateTask | CTask | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d8e6c` | CTaskSimpleAnim::~CTaskSimpleAnim | — | — | DATA | No |
