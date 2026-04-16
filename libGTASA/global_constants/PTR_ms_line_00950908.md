# Global `PTR_ms_line_00950908`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950908` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 0f cc 00 00 00 00 00`

**Decoded Value:** `00cc0fc4`

### C-like Declaration

```c
// Global Variable: PTR_ms_line_00950908
// Address:  0x950908
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 0f cc 00 00 00 00 00
// Decoded value:   00cc0fc4

pointer PTR_ms_line_00950908 = 00cc0fc4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d008c` | CFileLoader::LoadLine | CFileLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc0fc4` | — | — | — | DATA | No |
