# Global `PTR_aOccluders_0094e8a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e8a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 3e de 00 00 00 00 00`

**Decoded Value:** `00de3ee8`

### C-like Declaration

```c
// Global Variable: PTR_aOccluders_0094e8a0
// Address:  0x94e8a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 3e de 00 00 00 00 00
// Decoded value:   00de3ee8

pointer PTR_aOccluders_0094e8a0 = 00de3ee8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d31d8` | COcclusion::AddOne | COcclusion | READ | No |
| `0x7d350c` | COcclusion::ProcessBeforeRendering | COcclusion | READ | No |
| `0x7d33a8` | COcclusion::ProcessBeforeRendering | COcclusion | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde3ee8` | — | — | — | DATA | No |
