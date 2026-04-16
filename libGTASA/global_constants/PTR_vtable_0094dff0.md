# Global `PTR_vtable_0094dff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dff0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 88 93 00 00 00 00 00`

**Decoded Value:** `00938868`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094dff0
// Address:  0x94dff0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 88 93 00 00 00 00 00
// Decoded value:   00938868

pointer PTR_vtable_0094dff0 = 00938868;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x72ba48` | CTaskComplexTrackEntity::CreateNextSubTask | CTaskComplexTrackEntity | READ | No |
| `0x72b118` | CTaskSimpleGoToPointFine::CTaskSimpleGoToPointFine | CTaskSimpleGoToPointFine | READ | No |
| `0x73118c` | CTaskSimpleGoToPointFine::Clone | CTaskSimpleGoToPointFine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x938868` | — | — | — | DATA | No |
