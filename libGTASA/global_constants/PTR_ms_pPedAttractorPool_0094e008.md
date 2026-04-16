# Global `PTR_ms_pPedAttractorPool_0094e008`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e008` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 3c cc 00 00 00 00 00`

**Decoded Value:** `00cc3c20`

### C-like Declaration

```c
// Global Variable: PTR_ms_pPedAttractorPool_0094e008
// Address:  0x94e008
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 3c cc 00 00 00 00 00
// Decoded value:   00cc3c20

pointer PTR_ms_pPedAttractorPool_0094e008 = 00cc3c20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 25 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6a2088` | CPedAttractorManager::RegisterPed | CPedAttractorManager | READ | No |
| `0x6a200c` | CPedAttractorManager::RegisterPed | CPedAttractorManager | READ | No |
| `0x6a1f90` | CPedAttractorManager::RegisterPed | CPedAttractorManager | READ | No |
| `0x6a1f14` | CPedAttractorManager::RegisterPed | CPedAttractorManager | READ | No |
| `0x6a1e98` | CPedAttractorManager::RegisterPed | CPedAttractorManager | READ | No |
| `0x6a1e1c` | CPedAttractorManager::RegisterPed | CPedAttractorManager | READ | No |
| `0x6a1da0` | CPedAttractorManager::RegisterPed | CPedAttractorManager | READ | No |
| `0x6a1d24` | CPedAttractorManager::RegisterPed | CPedAttractorManager | READ | No |
| `0x6a1ca8` | CPedAttractorManager::RegisterPed | CPedAttractorManager | READ | No |
| `0x6a1c1c` | CPedAttractorManager::RegisterPed | CPedAttractorManager | READ | No |
| `0x5f22d4` | CPools::ShutDown | CPools | READ | No |
| `0x5f1d30` | CPools::Initialise | CPools | READ | No |
| `0x6a0888` | CPedAttractor::operator_new | CPedAttractor | READ | No |
| `0x6a090c` | CPedAttractor::operator_delete | CPedAttractor | READ | No |
| `0x6a0df4` | CPedAttractorManager::RestoreStuffFromMem | CPedAttractorManager | READ | No |
| `0x6a5120` | CPedSeatAttractor::~CPedSeatAttractor | CPedSeatAttractor | READ | No |
| `0x6a51f8` | CPedStopAttractor::~CPedStopAttractor | CPedStopAttractor | READ | No |
| `0x6a52d0` | CPedPizzaAttractor::~CPedPizzaAttractor | CPedPizzaAttractor | READ | No |
| `0x6a53b4` | CPedTriggerScriptAttractor::~CPedTriggerScriptAttractor | CPedTriggerScriptAttractor | READ | No |
| `0x6a548c` | CPedLookAtAttractor::~CPedLookAtAttractor | CPedLookAtAttractor | READ | No |
| `0x6a5564` | CPedScriptedAttractor::~CPedScriptedAttractor | CPedScriptedAttractor | READ | No |
| `0x6a563c` | CPedParkAttractor::~CPedParkAttractor | CPedParkAttractor | READ | No |
| `0x6a5714` | CPedStepAttractor::~CPedStepAttractor | CPedStepAttractor | READ | No |
| `0x6a4eec` | CPedShelterAttractor::~CPedShelterAttractor | CPedShelterAttractor | READ | No |
| `0x6a4fc4` | CPedAtmAttractor::~CPedAtmAttractor | CPedAtmAttractor | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3c20` | — | — | — | DATA | No |
