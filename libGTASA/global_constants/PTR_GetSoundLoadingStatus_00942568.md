# Global `PTR_GetSoundLoadingStatus_00942568`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942568` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 86 43 00 00 00 00 00`

**Decoded Value:** `004386d8`

### C-like Declaration

```c
// Global Variable: PTR_GetSoundLoadingStatus_00942568
// Address:  0x942568
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 86 43 00 00 00 00 00
// Decoded value:   004386d8

pointer PTR_GetSoundLoadingStatus_00942568 = 004386d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322974` | CAEMP3BankLoader::GetSoundLoadingStatus | CAEMP3BankLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4386d8` | CAEMP3BankLoader::GetSoundLoadingStatus | — | — | DATA | No |
