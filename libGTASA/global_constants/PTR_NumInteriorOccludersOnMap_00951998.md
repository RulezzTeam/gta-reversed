# Global `PTR_NumInteriorOccludersOnMap_00951998`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951998` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c 88 de 00 00 00 00 00`

**Decoded Value:** `00de880c`

### C-like Declaration

```c
// Global Variable: PTR_NumInteriorOccludersOnMap_00951998
// Address:  0x951998
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c 88 de 00 00 00 00 00
// Decoded value:   00de880c

pointer PTR_NumInteriorOccludersOnMap_00951998 = 00de880c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7d3138` | COcclusion::AddOne | COcclusion | READ | No |
| `0x7d32d4` | COcclusion::ProcessBeforeRendering | COcclusion | READ | No |
| `0x7d300c` | COcclusion::Init | COcclusion | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde880c` | — | — | — | DATA | No |
