# Global `PTR_ScanSectorList_0094faa8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94faa8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 5e 5f 00 00 00 00 00`

**Decoded Value:** `005f5e50`

### C-like Declaration

```c
// Global Variable: PTR_ScanSectorList_0094faa8
// Address:  0x94faa8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 5e 5f 00 00 00 00 00
// Decoded value:   005f5e50

pointer PTR_ScanSectorList_0094faa8 = 005f5e50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f473c` | CRenderer::ScanWorld | CRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f5e50` | CRenderer::ScanSectorList | — | — | DATA | No |
