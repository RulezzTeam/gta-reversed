# Global `PTR_GetSoundHeadroom_0093f720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f720` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 85 43 00 00 00 00 00`

**Decoded Value:** `004385e4`

### C-like Declaration

```c
// Global Variable: PTR_GetSoundHeadroom_0093f720
// Address:  0x93f720
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 85 43 00 00 00 00 00
// Decoded value:   004385e4

pointer PTR_GetSoundHeadroom_0093f720 = 004385e4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31cce4` | CAEMP3BankLoader::GetSoundHeadroom | CAEMP3BankLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4385e4` | CAEMP3BankLoader::GetSoundHeadroom | — | — | DATA | No |
