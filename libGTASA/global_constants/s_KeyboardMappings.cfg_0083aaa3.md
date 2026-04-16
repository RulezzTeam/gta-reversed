# Global `s_KeyboardMappings.cfg_0083aaa3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83aaa3` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 21 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4b 65 79 62 6f 61 72 64 4d 61 70 70 69 6e 67 73 2e 63 66 67 00`

**Decoded Value:** `KeyboardMappings.cfg`

### C-like Declaration

```c
// Global Variable: s_KeyboardMappings.cfg_0083aaa3
// Address:  0x83aaa3
// Type:     TerminatedCString
// Size:     21 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4b 65 79 62 6f 61 72 64 4d 61 70 70 69 6e 67 73 2e 63 66 67 00
// Decoded value:   KeyboardMappings.cfg

const char* s_KeyboardMappings.cfg_0083aaa3 = "KeyboardMappings.cfg";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4512a4` | CHIDKeyboard::LoadMappingsFromDisk | CHIDKeyboard | PARAM | No |
| `0x451024` | CHIDKeyboard::SaveMappingsToDisk | CHIDKeyboard | PARAM | No |
