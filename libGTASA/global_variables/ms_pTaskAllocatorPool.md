# Global `ms_pTaskAllocatorPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3c10` |
| **Type** | `CTaskAllocatorPool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Pools.h:128

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pTaskAllocatorPool
// Address:  0xcc3c10
// Type:     CTaskAllocatorPool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pools.h:128


CTaskAllocatorPool * ms_pTaskAllocatorPool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951cb8` | — | — | DATA | No |
| `0x76adcc` | CTaskAllocatorPlayerCommandAttack::~CTaskAllocatorPlayerCommandAttack | CTaskAllocatorPlayerCommandAttack | READ | No |
| `0x76ad3c` | CTaskAllocatorRetreat::~CTaskAllocatorRetreat | CTaskAllocatorRetreat | READ | No |
| `0x76aea8` | CTaskAllocatorKillThreatsBasicRandomGroup::~CTaskAllocatorKillThreatsBasicRandomGroup | CTaskAllocatorKillThreatsBasicRandomGroup | READ | No |
| `0x76ae28` | CTaskAllocatorPlayerCommandRetreat::~CTaskAllocatorPlayerCommandRetreat | CTaskAllocatorPlayerCommandRetreat | READ | No |
| `0x76a7dc` | CTaskAllocatorKillThreatsDriveby::~CTaskAllocatorKillThreatsDriveby | CTaskAllocatorKillThreatsDriveby | READ | No |
| `0x769aec` | CTaskAllocatorKillThreatsBasic::~CTaskAllocatorKillThreatsBasic | CTaskAllocatorKillThreatsBasic | READ | No |
| `0x5f2228` | CPools::ShutDown | CPools | READ | No |
| `0x769338` | CTaskAllocatorAttack::~CTaskAllocatorAttack | CTaskAllocatorAttack | READ | No |
| `0x5f1c10` | CPools::Initialise | CPools | WRITE | No |
| `0x768c14` | CTaskAllocator::operator_new | CTaskAllocator | READ | No |
| `0x768c9c` | CTaskAllocator::operator_delete | CTaskAllocator | READ | No |
| `0x768d6c` | CTaskAllocatorKillOnFoot::~CTaskAllocatorKillOnFoot | CTaskAllocatorKillOnFoot | READ | No |
