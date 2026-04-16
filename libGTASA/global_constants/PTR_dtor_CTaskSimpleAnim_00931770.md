# Global `PTR_~CTaskSimpleAnim_00931770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x931770` |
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
// Global Variable: PTR_~CTaskSimpleAnim_00931770
// Address:  0x931770
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 6c 8e 6d 00 00 00 00 00
// Decoded value:   006d8e6c

undefined * PTR_~CTaskSimpleAnim_00931770 = 006d8e6c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x750e90` | CTaskComplexChat::CreateFirstSubTask | CTaskComplexChat | DATA | No |
| `0x7503c0` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | DATA | No |
| `0x75042c` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | DATA | No |
| `0x7504c8` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | DATA | No |
| `0x750560` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | DATA | No |
| `0x750a04` | CTaskComplexPartnerChat::GetPartnerSequence | CTaskComplexPartnerChat | DATA | No |
| `0x750b0c` | CTaskComplexPartnerChat::GetPartnerSequence | CTaskComplexPartnerChat | DATA | No |
| `0x68ca74` | CTaskSimpleChat::Clone | CTaskSimpleChat | DATA | No |
| `0x6ac420` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | DATA | No |
| `0x678ec0` | CTask::CreateTask | CTask | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d8e6c` | CTaskSimpleAnim::~CTaskSimpleAnim | — | — | DATA | No |
