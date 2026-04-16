# Global `s_KEY_UNK_0083aa73`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83aa73` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4b 45 59 5f 55 4e 4b 00`

**Decoded Value:** `KEY_UNK`

### C-like Declaration

```c
// Global Variable: s_KEY_UNK_0083aa73
// Address:  0x83aa73
// Type:     TerminatedCString
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4b 45 59 5f 55 4e 4b 00
// Decoded value:   KEY_UNK

const char* s_KEY_UNK_0083aa73 = "KEY_UNK";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x450e68` | CHIDKeyboard::GetTagName | CHIDKeyboard | DATA | No |
| `0x450e94` | CHIDKeyboard::GetTagName | CHIDKeyboard | DATA | No |
| `0x450f00` | CHIDKeyboard::GetMappingString | CHIDKeyboard | PARAM | No |
| `0x450f3c` | CHIDKeyboard::GetMappingString | CHIDKeyboard | PARAM | No |
| `0x450f98` | CHIDKeyboard::GetMappingString | CHIDKeyboard | PARAM | No |
| `0x450fcc` | CHIDKeyboard::GetMappingString | CHIDKeyboard | PARAM | No |
| `0x451148` | CHIDKeyboard::SaveMappingsToDisk | CHIDKeyboard | PARAM | No |
| `0x4505a8` | CHIDKeyboard::InternalFlushQueuedText | CHIDKeyboard | PARAM | No |
| `0x45076c` | CHIDKeyboard::GetMappingString | CHIDKeyboard | PARAM | No |
| `0x4507a0` | CHIDKeyboard::GetMappingString | CHIDKeyboard | PARAM | No |
