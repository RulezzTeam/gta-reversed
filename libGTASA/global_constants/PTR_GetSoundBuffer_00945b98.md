# Global `PTR_GetSoundBuffer_00945b98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945b98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 82 43 00 00 00 00 00`

**Decoded Value:** `00438270`

### C-like Declaration

```c
// Global Variable: PTR_GetSoundBuffer_00945b98
// Address:  0x945b98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 82 43 00 00 00 00 00
// Decoded value:   00438270

pointer PTR_GetSoundBuffer_00945b98 = 00438270;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3295d4` | CAEMP3BankLoader::GetSoundBuffer | CAEMP3BankLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x438270` | CAEMP3BankLoader::GetSoundBuffer | — | — | DATA | No |
