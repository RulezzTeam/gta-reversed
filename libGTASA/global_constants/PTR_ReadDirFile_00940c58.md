# Global `PTR_ReadDirFile_00940c58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940c58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 a1 5c 00 00 00 00 00`

**Decoded Value:** `005ca174`

### C-like Declaration

```c
// Global Variable: PTR_ReadDirFile_00940c58
// Address:  0x940c58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 a1 5c 00 00 00 00 00
// Decoded value:   005ca174

pointer PTR_ReadDirFile_00940c58 = 005ca174;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f754` | CDirectory::ReadDirFile | CDirectory | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5ca174` | CDirectory::ReadDirFile | — | — | DATA | No |
