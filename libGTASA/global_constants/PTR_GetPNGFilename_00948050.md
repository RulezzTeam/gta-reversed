# Global `PTR_GetPNGFilename_00948050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948050` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 4b 38 00 00 00 00 00`

**Decoded Value:** `00384b90`

### C-like Declaration

```c
// Global Variable: PTR_GetPNGFilename_00948050
// Address:  0x948050
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 4b 38 00 00 00 00 00
// Decoded value:   00384b90

pointer PTR_GetPNGFilename_00948050 = 00384b90;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32df44` | TextureDatabase::GetPNGFilename | TextureDatabase | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x384b90` | TextureDatabase::GetPNGFilename | — | — | DATA | No |
