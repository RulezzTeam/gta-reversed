# Global `PTR_s_bForceAudible_0094a3b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a3b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7e b9 ca 00 00 00 00 00`

**Decoded Value:** `00cab97e`

### C-like Declaration

```c
// Global Variable: PTR_s_bForceAudible_0094a3b8
// Address:  0x94a3b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7e b9 ca 00 00 00 00 00
// Decoded value:   00cab97e

pointer PTR_s_bForceAudible_0094a3b8 = 00cab97e;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6593f0` | CAEPedSpeechAudioEntity::StaticInitialise | CAEPedSpeechAudioEntity | READ | No |
| `0x577268` | CAEPedSpeechAudioEntity::Service | CAEPedSpeechAudioEntity | READ | No |
| `0x57d330` | CAERadioTrackManager::UpdateRadioVolumes | CAERadioTrackManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcab97e` | — | — | — | DATA | No |
