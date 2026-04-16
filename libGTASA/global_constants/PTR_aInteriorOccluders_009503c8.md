# Global `PTR_aInteriorOccluders_009503c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9503c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 85 de 00 00 00 00 00`

**Decoded Value:** `00de853c`

### C-like Declaration

```c
// Global Variable: PTR_aInteriorOccluders_009503c8
// Address:  0x9503c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 85 de 00 00 00 00 00
// Decoded value:   00de853c

pointer PTR_aInteriorOccluders_009503c8 = 00de853c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d314c` | COcclusion::AddOne | COcclusion | READ | No |
| `0x7d32ec` | COcclusion::ProcessBeforeRendering | COcclusion | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde853c` | — | — | — | DATA | No |
