# Global `PTR_~CTaskAllocatorAttack_0093b910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93b910` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `a0 ac 76 00 00 00 00 00`

**Decoded Value:** `0076aca0`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskAllocatorAttack_0093b910
// Address:  0x93b910
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): a0 ac 76 00 00 00 00 00
// Decoded value:   0076aca0

pointer PTR_~CTaskAllocatorAttack_0093b910 = 0076aca0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x76acc0` | CTaskAllocatorAttack::~CTaskAllocatorAttack | CTaskAllocatorAttack | DATA | No |
| `0x76ad9c` | CTaskAllocatorPlayerCommandAttack::~CTaskAllocatorPlayerCommandAttack | CTaskAllocatorPlayerCommandAttack | DATA | No |
| `0x769298` | CTaskAllocatorAttack::CTaskAllocatorAttack | CTaskAllocatorAttack | DATA | No |
| `0x769308` | CTaskAllocatorAttack::~CTaskAllocatorAttack | CTaskAllocatorAttack | DATA | No |
| `0x769784` | CTaskAllocatorPlayerCommandAttack::CTaskAllocatorPlayerCommandAttack | CTaskAllocatorPlayerCommandAttack | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x76aca0` | CTaskAllocatorAttack::~CTaskAllocatorAttack | — | — | DATA | No |
