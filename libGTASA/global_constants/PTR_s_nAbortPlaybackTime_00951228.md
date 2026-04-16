# Global `PTR_s_nAbortPlaybackTime_00951228`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951228` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 b9 ca 00 00 00 00 00`

**Decoded Value:** `00cab9e4`

### C-like Declaration

```c
// Global Variable: PTR_s_nAbortPlaybackTime_00951228
// Address:  0x951228
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 b9 ca 00 00 00 00 00
// Decoded value:   00cab9e4

pointer PTR_s_nAbortPlaybackTime_00951228 = 00cab9e4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x57a9e4` | CAEPoliceScannerAudioEntity::Service | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a458` | CAEPoliceScannerAudioEntity::PlayPoliceScannerDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a8c0` | CAEPoliceScannerAudioEntity::PlayLoadedDialogue | CAEPoliceScannerAudioEntity | READ | No |
| `0x57a1b4` | CAEPoliceScannerAudioEntity::AddAudioEvent | CAEPoliceScannerAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab9e4` | — | — | — | DATA | No |
