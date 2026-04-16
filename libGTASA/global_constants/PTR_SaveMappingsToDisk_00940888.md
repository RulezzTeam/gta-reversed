# Global `PTR_SaveMappingsToDisk_00940888`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940888` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 0f 45 00 00 00 00 00`

**Decoded Value:** `00450fe4`

### C-like Declaration

```c
// Global Variable: PTR_SaveMappingsToDisk_00940888
// Address:  0x940888
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 0f 45 00 00 00 00 00
// Decoded value:   00450fe4

pointer PTR_SaveMappingsToDisk_00940888 = 00450fe4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31efb4` | CHIDKeyboard::SaveMappingsToDisk | CHIDKeyboard | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x450fe4` | CHIDKeyboard::SaveMappingsToDisk | — | — | DATA | No |
