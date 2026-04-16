# Global `PTR_m_KeyPairs_0094c810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c810` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 e7 9b 00 00 00 00 00`

**Decoded Value:** `009be730`

### C-like Declaration

```c
// Global Variable: PTR_m_KeyPairs_0094c810
// Address:  0x94c810
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 e7 9b 00 00 00 00 00
// Decoded value:   009be730

pointer PTR_m_KeyPairs_0094c810 = 009be730;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x33293c` | _GLOBAL__sub_I_HIDKeyboard.cpp | — | READ | No |
| `0x4512d4` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | READ | No |
| `0x451484` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | READ | No |
| `0x450e4c` | CHIDKeyboard::GetTagName | CHIDKeyboard | READ | No |
| `0x450ee8` | CHIDKeyboard::GetMappingString | CHIDKeyboard | READ | No |
| `0x450f80` | CHIDKeyboard::GetMappingString | CHIDKeyboard | READ | No |
| `0x4510a4` | CHIDKeyboard::SaveMappingsToDisk | CHIDKeyboard | READ | No |
| `0x450540` | CHIDKeyboard::InternalFlushQueuedText | CHIDKeyboard | READ | No |
| `0x450754` | CHIDKeyboard::GetMappingString | CHIDKeyboard | READ | No |
| `0x44c344` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be730` | — | — | — | DATA | No |
