# Global `PTR_LoadClumpFile_009404d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9404d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 05 5d 00 00 00 00 00`

**Decoded Value:** `005d054c`

### C-like Declaration

```c
// Global Variable: PTR_LoadClumpFile_009404d0
// Address:  0x9404d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 05 5d 00 00 00 00 00
// Decoded value:   005d054c

pointer PTR_LoadClumpFile_009404d0 = 005d054c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e844` | CFileLoader::LoadClumpFile | CFileLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d054c` | CFileLoader::LoadClumpFile | — | — | DATA | No |
