# Global `PTR_vtable_0094fcf8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fcf8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 f5 92 00 00 00 00 00`

**Decoded Value:** `0092f580`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094fcf8
// Address:  0x94fcf8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 f5 92 00 00 00 00 00
// Decoded value:   0092f580

pointer PTR_vtable_0094fcf8 = 0092f580;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x59bb3c` | CAudioEngine::~CAudioEngine | CAudioEngine | READ | No |
| `0x59b28c` | CAudioEngine::Shutdown | CAudioEngine | READ | No |
| `0x333408` | __cxx_global_array_dtor | — | READ | No |
| `0x7f2fa8` | CAEAudioEntity::~CAEAudioEntity | CAEAudioEntity | READ | No |
| `0x579ad8` | CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity | CAEPoliceScannerAudioEntity | READ | No |
| `0x339c00` | __cxx_global_array_dtor | — | READ | No |
| `0x53f068` | FxSystem_c::~FxSystem_c | FxSystem_c | READ | No |
| `0x5871d4` | CAETwinLoopSoundEntity::~CAETwinLoopSoundEntity | CAETwinLoopSoundEntity | READ | No |
| `0x7a5630` | CVehicle::~CVehicle | CVehicle | READ | No |
| `0x695580` | CPed::~CPed | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92f580` | — | — | — | DATA | No |
