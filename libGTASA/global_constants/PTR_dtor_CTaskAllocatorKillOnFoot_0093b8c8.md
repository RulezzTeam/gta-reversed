# Global `PTR_~CTaskAllocatorKillOnFoot_0093b8c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93b8c8` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `04 8d 76 00 00 00 00 00`

**Decoded Value:** `00768d04`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskAllocatorKillOnFoot_0093b8c8
// Address:  0x93b8c8
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 04 8d 76 00 00 00 00 00
// Decoded value:   00768d04

undefined * PTR_~CTaskAllocatorKillOnFoot_0093b8c8 = 00768d04;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x769608` | CTaskAllocatorAttack::ProcessGroup | CTaskAllocatorAttack | DATA | No |
| `0x76962c` | CTaskAllocatorAttack::ProcessGroup | CTaskAllocatorAttack | DATA | No |
| `0x7696a8` | CTaskAllocatorAttack::AllocateTasks | CTaskAllocatorAttack | DATA | No |
| `0x7696cc` | CTaskAllocatorAttack::AllocateTasks | CTaskAllocatorAttack | DATA | No |
| `0x7699e8` | CTaskAllocatorPlayerCommandAttack::AllocateTasks | CTaskAllocatorPlayerCommandAttack | DATA | No |
| `0x769a04` | CTaskAllocatorPlayerCommandAttack::AllocateTasks | CTaskAllocatorPlayerCommandAttack | DATA | No |
| `0x768ce4` | CTaskAllocatorKillOnFoot::CTaskAllocatorKillOnFoot | CTaskAllocatorKillOnFoot | DATA | No |
| `0x768d4c` | CTaskAllocatorKillOnFoot::~CTaskAllocatorKillOnFoot | CTaskAllocatorKillOnFoot | DATA | No |
| `0x768d14` | CTaskAllocatorKillOnFoot::~CTaskAllocatorKillOnFoot | CTaskAllocatorKillOnFoot | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x768d04` | CTaskAllocatorKillOnFoot::~CTaskAllocatorKillOnFoot | — | — | DATA | No |
