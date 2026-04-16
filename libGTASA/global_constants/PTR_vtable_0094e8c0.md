# Global `PTR_vtable_0094e8c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e8c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 b8 93 00 00 00 00 00`

**Decoded Value:** `0093b8b8`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094e8c0
// Address:  0x94e8c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 b8 93 00 00 00 00 00
// Decoded value:   0093b8b8

pointer PTR_vtable_0094e8c0 = 0093b8b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7695e8` | CTaskAllocatorAttack::ProcessGroup | CTaskAllocatorAttack | READ | No |
| `0x769694` | CTaskAllocatorAttack::AllocateTasks | CTaskAllocatorAttack | READ | No |
| `0x7699c0` | CTaskAllocatorPlayerCommandAttack::AllocateTasks | CTaskAllocatorPlayerCommandAttack | READ | No |
| `0x768cd8` | CTaskAllocatorKillOnFoot::CTaskAllocatorKillOnFoot | CTaskAllocatorKillOnFoot | READ | No |
| `0x768d3c` | CTaskAllocatorKillOnFoot::~CTaskAllocatorKillOnFoot | CTaskAllocatorKillOnFoot | READ | No |
| `0x768d08` | CTaskAllocatorKillOnFoot::~CTaskAllocatorKillOnFoot | CTaskAllocatorKillOnFoot | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x93b8b8` | — | — | — | DATA | No |
