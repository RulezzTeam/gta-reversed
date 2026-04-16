# Global `PTR_ExtraBlocksX_0094b510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b510` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 19 e2 00 00 00 00 00`

**Decoded Value:** `00e21940`

### C-like Declaration

```c
// Global Variable: PTR_ExtraBlocksX_0094b510
// Address:  0x94b510
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 19 e2 00 00 00 00 00
// Decoded value:   00e21940

pointer PTR_ExtraBlocksX_0094b510 = 00e21940;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f3a98` | CWorldScan::SetExtraRectangleToScan | CWorldScan | READ | No |
| `0x7f3644` | CWorldScan::ScanWorld | CWorldScan | READ | No |
| `0x7f3a04` | CWorldScan::ScanWorld | CWorldScan | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe21940` | — | — | — | DATA | No |
