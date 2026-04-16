# Global `PTR_NumOccludersOnMap_0094e2f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e2f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 85 de 00 00 00 00 00`

**Decoded Value:** `00de8538`

### C-like Declaration

```c
// Global Variable: PTR_NumOccludersOnMap_0094e2f0
// Address:  0x94e2f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 85 de 00 00 00 00 00
// Decoded value:   00de8538

pointer PTR_NumOccludersOnMap_0094e2f0 = 00de8538;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d31c0` | COcclusion::AddOne | COcclusion | READ | No |
| `0x7d3008` | COcclusion::Init | COcclusion | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde8538` | — | — | — | DATA | No |
