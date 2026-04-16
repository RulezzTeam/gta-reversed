# Global `PTR_bGenerateDynamicRoadBlocks_0094cdb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cdb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 ae a9 00 00 00 00 00`

**Decoded Value:** `00a9ae00`

### C-like Declaration

```c
// Global Variable: PTR_bGenerateDynamicRoadBlocks_0094cdb8
// Address:  0x94cdb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 ae a9 00 00 00 00 00
// Decoded value:   00a9ae00

pointer PTR_bGenerateDynamicRoadBlocks_0094cdb8 = 00a9ae00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ed364` | CRoadBlocks::Init | CRoadBlocks | READ | No |
| `0x4ed4c8` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | READ | No |
| `0x4ed588` | CRoadBlocks::GenerateRoadBlocks | CRoadBlocks | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9ae00` | — | — | — | DATA | No |
