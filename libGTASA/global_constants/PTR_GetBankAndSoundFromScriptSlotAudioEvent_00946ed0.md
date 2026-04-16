# Global `PTR_GetBankAndSoundFromScriptSlotAudioEvent_00946ed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946ed0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 dc 56 00 00 00 00 00`

**Decoded Value:** `0056dcb0`

### C-like Declaration

```c
// Global Variable: PTR_GetBankAndSoundFromScriptSlotAudioEvent_00946ed0
// Address:  0x946ed0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 dc 56 00 00 00 00 00
// Decoded value:   0056dcb0

pointer PTR_GetBankAndSoundFromScriptSlotAudioEvent_00946ed0 = 0056dcb0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32bc44` | CAEAudioUtility::GetBankAndSoundFromScriptSlotAudioEvent | CAEAudioUtility | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56dcb0` | CAEAudioUtility::GetBankAndSoundFromScriptSlotAudioEvent | — | — | DATA | No |
