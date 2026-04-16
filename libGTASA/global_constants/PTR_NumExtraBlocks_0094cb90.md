# Global `PTR_NumExtraBlocks_0094cb90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cb90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 19 e2 00 00 00 00 00`

**Decoded Value:** `00e2193c`

### C-like Declaration

```c
// Global Variable: PTR_NumExtraBlocks_0094cb90
// Address:  0x94cb90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 19 e2 00 00 00 00 00
// Decoded value:   00e2193c

pointer PTR_NumExtraBlocks_0094cb90 = 00e2193c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f3a94` | CWorldScan::SetExtraRectangleToScan | CWorldScan | READ | No |
| `0x7f3640` | CWorldScan::ScanWorld | CWorldScan | READ | No |
| `0x7f39e8` | CWorldScan::ScanWorld | CWorldScan | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2193c` | — | — | — | DATA | No |
