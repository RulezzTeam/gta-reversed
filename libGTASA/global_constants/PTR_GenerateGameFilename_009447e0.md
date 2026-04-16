# Global `PTR_GenerateGameFilename_009447e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9447e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 44 6d 00 00 00 00 00`

**Decoded Value:** `006d444c`

### C-like Declaration

```c
// Global Variable: PTR_GenerateGameFilename_009447e0
// Address:  0x9447e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 44 6d 00 00 00 00 00
// Decoded value:   006d444c

pointer PTR_GenerateGameFilename_009447e0 = 006d444c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326e64` | C_PcSave::GenerateGameFilename | C_PcSave | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d444c` | C_PcSave::GenerateGameFilename | — | — | DATA | No |
