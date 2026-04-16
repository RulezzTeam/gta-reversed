# Global `PTR_LoadLine_00946018`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946018` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 00 5d 00 00 00 00 00`

**Decoded Value:** `005d007c`

### C-like Declaration

```c
// Global Variable: PTR_LoadLine_00946018
// Address:  0x946018
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 00 5d 00 00 00 00 00
// Decoded value:   005d007c

pointer PTR_LoadLine_00946018 = 005d007c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329ed4` | CFileLoader::LoadLine | CFileLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d007c` | CFileLoader::LoadLine | — | — | DATA | No |
