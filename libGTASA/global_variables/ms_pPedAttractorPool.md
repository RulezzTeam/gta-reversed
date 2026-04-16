# Global `ms_pPedAttractorPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3c20` |
| **Type** | `CPedAttractorPool *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Pools.h:130

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pPedAttractorPool
// Address:  0xcc3c20
// Type:     CPedAttractorPool *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pools.h:130


CPedAttractorPool * ms_pPedAttractorPool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 27 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e008` | — | — | DATA | No |
| `0x6a2090` | CPedAttractorManager::RegisterPed | CPedAttractorManager | READ | No |
| `0x6a2014` | CPedAttractorManager::RegisterPed | CPedAttractorManager | READ | No |
| `0x6a1f98` | CPedAttractorManager::RegisterPed | CPedAttractorManager | READ | No |
| `0x6a1f1c` | CPedAttractorManager::RegisterPed | CPedAttractorManager | READ | No |
| `0x6a1ea0` | CPedAttractorManager::RegisterPed | CPedAttractorManager | READ | No |
| `0x6a1e24` | CPedAttractorManager::RegisterPed | CPedAttractorManager | READ | No |
| `0x6a1da8` | CPedAttractorManager::RegisterPed | CPedAttractorManager | READ | No |
| `0x6a1d2c` | CPedAttractorManager::RegisterPed | CPedAttractorManager | READ | No |
| `0x6a1cb0` | CPedAttractorManager::RegisterPed | CPedAttractorManager | READ | No |
| `0x6a1c24` | CPedAttractorManager::RegisterPed | CPedAttractorManager | READ | No |
| `0x5f22d8` | CPools::ShutDown | CPools | READ | No |
| `0x5f1d38` | CPools::Initialise | CPools | WRITE | No |
| `0x6a0890` | CPedAttractor::operator_new | CPedAttractor | READ | No |
| `0x6a091c` | CPedAttractor::operator_delete | CPedAttractor | READ | No |
| `0x6a0df8` | CPedAttractorManager::RestoreStuffFromMem | CPedAttractorManager | READ | No |
| `0x6a5130` | CPedSeatAttractor::~CPedSeatAttractor | CPedSeatAttractor | READ | No |
| `0x6a5208` | CPedStopAttractor::~CPedStopAttractor | CPedStopAttractor | READ | No |
| `0x6a52e0` | CPedPizzaAttractor::~CPedPizzaAttractor | CPedPizzaAttractor | READ | No |
| `0x6a53c4` | CPedTriggerScriptAttractor::~CPedTriggerScriptAttractor | CPedTriggerScriptAttractor | READ | No |
| `0x6a549c` | CPedLookAtAttractor::~CPedLookAtAttractor | CPedLookAtAttractor | READ | No |
| `0x6a5574` | CPedScriptedAttractor::~CPedScriptedAttractor | CPedScriptedAttractor | READ | No |
| `0x6a564c` | CPedParkAttractor::~CPedParkAttractor | CPedParkAttractor | READ | No |
| `0x6a5724` | CPedStepAttractor::~CPedStepAttractor | CPedStepAttractor | READ | No |
| `0x6a4efc` | CPedShelterAttractor::~CPedShelterAttractor | CPedShelterAttractor | READ | No |
| `0x6a4fd4` | CPedAtmAttractor::~CPedAtmAttractor | CPedAtmAttractor | READ | No |
