# Global `PTR_vtable_0094fa68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fa68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 17 93 00 00 00 00 00`

**Decoded Value:** `00931760`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094fa68
// Address:  0x94fa68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 17 93 00 00 00 00 00
// Decoded value:   00931760

pointer PTR_vtable_0094fa68 = 00931760;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x750e88` | CTaskComplexChat::CreateFirstSubTask | CTaskComplexChat | READ | No |
| `0x7503b0` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | READ | No |
| `0x7504b8` | CTaskComplexPartnerGreet::GetPartnerSequence | CTaskComplexPartnerGreet | READ | No |
| `0x7509f4` | CTaskComplexPartnerChat::GetPartnerSequence | CTaskComplexPartnerChat | READ | No |
| `0x750b04` | CTaskComplexPartnerChat::GetPartnerSequence | CTaskComplexPartnerChat | READ | No |
| `0x68ca68` | CTaskSimpleChat::Clone | CTaskSimpleChat | READ | No |
| `0x6ac354` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | READ | No |
| `0x6785bc` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x931760` | — | — | — | DATA | No |
