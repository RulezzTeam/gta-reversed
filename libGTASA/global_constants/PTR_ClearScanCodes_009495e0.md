# Global `PTR_ClearScanCodes_009495e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9495e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 ce 60 00 00 00 00 00`

**Decoded Value:** `0060ce20`

### C-like Declaration

```c
// Global Variable: PTR_ClearScanCodes_009495e0
// Address:  0x9495e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 ce 60 00 00 00 00 00
// Decoded value:   0060ce20

pointer PTR_ClearScanCodes_009495e0 = 0060ce20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330a64` | CWorld::ClearScanCodes | CWorld | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x60ce20` | CWorld::ClearScanCodes | — | — | DATA | No |
