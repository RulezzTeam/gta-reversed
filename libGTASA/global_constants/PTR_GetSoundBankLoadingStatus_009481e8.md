# Global `PTR_GetSoundBankLoadingStatus_009481e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9481e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 d2 56 00 00 00 00 00`

**Decoded Value:** `0056d250`

### C-like Declaration

```c
// Global Variable: PTR_GetSoundBankLoadingStatus_009481e8
// Address:  0x9481e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 d2 56 00 00 00 00 00
// Decoded value:   0056d250

pointer PTR_GetSoundBankLoadingStatus_009481e8 = 0056d250;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e274` | CAEAudioHardware::GetSoundBankLoadingStatus | CAEAudioHardware | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56d250` | CAEAudioHardware::GetSoundBankLoadingStatus | — | — | DATA | No |
