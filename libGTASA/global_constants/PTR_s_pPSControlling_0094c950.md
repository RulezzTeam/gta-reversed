# Global `PTR_s_pPSControlling_0094c950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c950` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 b9 ca 00 00 00 00 00`

**Decoded Value:** `00cab998`

### C-like Declaration

```c
// Global Variable: PTR_s_pPSControlling_0094c950
// Address:  0x94c950
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 b9 ca 00 00 00 00 00
// Decoded value:   00cab998

pointer PTR_s_pPSControlling_0094c950 = 00cab998;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57aa54` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | READ | No |
| `0x57abf4` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | READ | No |
| `0x57ab64` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | READ | No |
| `0x57aad4` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | READ | No |
| `0x57aff4` | CAEPoliceScannerAudioEntity::DisableScanner | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a3cc` | CAEPoliceScannerAudioEntity::PlayPoliceScannerDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a560` | CAEPoliceScannerAudioEntity::UpdateParameters | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a77c` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x5799f4` | CAEPoliceScannerAudioEntity::~CAEPoliceScannerAudioEntity | CAEPoliceScannerAudioEntity | READ | No |
| `0x579ba0` | CAEPoliceScannerAudioEntity::StopScanner | CAEPoliceScannerAudioEntity | READ | No |
| `0x579c94` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | READ | No |
| `0x579d4c` | CAEPoliceScannerAudioEntity::Reset | CAEPoliceScannerAudioEntity | READ | No |
| `0x579e18` | CAEPoliceScannerAudioEntity::FinishedPlayingScannerDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a16c` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | READ | No |
| `0x65956c` | CAEPoliceScannerAudioEntity::StaticInitialise | CAEPoliceScannerAudioEntity | READ | No |
| `0x658a44` | CAudioEngine::Initialise | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab998` | — | — | — | DATA | No |
