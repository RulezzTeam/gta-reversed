# Global `PTR_s_nPlaybackStartTime_0094a5d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a5d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 b9 ca 00 00 00 00 00`

**Decoded Value:** `00cab9e0`

### C-like Declaration

```c
// Global Variable: PTR_s_nPlaybackStartTime_0094a5d8
// Address:  0x94a5d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 b9 ca 00 00 00 00 00
// Decoded value:   00cab9e0

pointer PTR_s_nPlaybackStartTime_0094a5d8 = 00cab9e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57ac64` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | READ | No |
| `0x57aabc` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a44c` | CAEPoliceScannerAudioEntity::PlayPoliceScannerDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a8ac` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a1a0` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab9e0` | — | — | — | DATA | No |
