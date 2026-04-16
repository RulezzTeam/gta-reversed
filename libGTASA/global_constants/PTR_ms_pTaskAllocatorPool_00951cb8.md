# Global `PTR_ms_pTaskAllocatorPool_00951cb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951cb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 3c cc 00 00 00 00 00`

**Decoded Value:** `00cc3c10`

### C-like Declaration

```c
// Global Variable: PTR_ms_pTaskAllocatorPool_00951cb8
// Address:  0x951cb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 3c cc 00 00 00 00 00
// Decoded value:   00cc3c10

pointer PTR_ms_pTaskAllocatorPool_00951cb8 = 00cc3c10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x76adc0` | CTaskAllocatorPlayerCommandAttack::~CTaskAllocatorPlayerCommandAttack | CTaskAllocatorPlayerCommandAttack | READ | No |
| `0x76ad30` | CTaskAllocatorRetreat::~CTaskAllocatorRetreat | CTaskAllocatorRetreat | READ | No |
| `0x76ae9c` | CTaskAllocatorKillThreatsBasicRandomGroup::~CTaskAllocatorKillThreatsBasicRandomGroup | CTaskAllocatorKillThreatsBasicRandomGroup | READ | No |
| `0x76ae1c` | CTaskAllocatorPlayerCommandRetreat::~CTaskAllocatorPlayerCommandRetreat | CTaskAllocatorPlayerCommandRetreat | READ | No |
| `0x76a7d0` | CTaskAllocatorKillThreatsDriveby::~CTaskAllocatorKillThreatsDriveby | CTaskAllocatorKillThreatsDriveby | READ | No |
| `0x769ae0` | CTaskAllocatorKillThreatsBasic::~CTaskAllocatorKillThreatsBasic | CTaskAllocatorKillThreatsBasic | READ | No |
| `0x5f2224` | CPools::ShutDown | CPools | READ | No |
| `0x76932c` | CTaskAllocatorAttack::~CTaskAllocatorAttack | CTaskAllocatorAttack | READ | No |
| `0x5f1bec` | CPools::Initialise | CPools | READ | No |
| `0x768c0c` | CTaskAllocator::operator_new | CTaskAllocator | READ | No |
| `0x768c90` | CTaskAllocator::operator_delete | CTaskAllocator | READ | No |
| `0x768d60` | CTaskAllocatorKillOnFoot::~CTaskAllocatorKillOnFoot | CTaskAllocatorKillOnFoot | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3c10` | — | — | — | DATA | No |
