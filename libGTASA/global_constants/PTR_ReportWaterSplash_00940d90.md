# Global `PTR_ReportWaterSplash_00940d90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940d90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c b3 59 00 00 00 00 00`

**Decoded Value:** `0059b38c`

### C-like Declaration

```c
// Global Variable: PTR_ReportWaterSplash_00940d90
// Address:  0x940d90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c b3 59 00 00 00 00 00
// Decoded value:   0059b38c

pointer PTR_ReportWaterSplash_00940d90 = 0059b38c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f9c4` | CAudioEngine::ReportWaterSplash | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59b38c` | CAudioEngine::ReportWaterSplash | — | — | DATA | No |
