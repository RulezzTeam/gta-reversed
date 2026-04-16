# Global `s_%s%i_%s%s_0085b0e7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85b0e7` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `25 73 25 69 5f 25 73 25 73 00`

**Decoded Value:** `%s%i_%s%s`

### C-like Declaration

```c
// Global Variable: s_%s%i_%s%s_0085b0e7
// Address:  0x85b0e7
// Type:     string
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 25 73 25 69 5f 25 73 25 73 00
// Decoded value:   %s%i_%s%s

const char* s_%s%i_%s%s_0085b0e7 = "%s%i_%s%s";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x674f78` | CGenericGameStorage::OpenFileForReading | CGenericGameStorage | PARAM | No |
| `0x6d44a4` | C_PcSave::GenerateGameFilename | C_PcSave | PARAM | No |
| `0x6d4780` | C_PcSave::DeleteSlot | C_PcSave | PARAM | No |
