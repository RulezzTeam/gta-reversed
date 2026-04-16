# Global `m_pPedIds`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95f950` |
| **Type** | `RwObjectNameIdAssocation[13]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 208 bytes |

## Comments

**EOL Comment:** PedModelInfo.h:120

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `62 58 84 00 00 00 00 00 01 00 00 00 00 00 00 00 67 58 84 00 00 00 00 00 02 00 00 00 00 00 00 00 6d 58 84 00 00 00 00 00 03 00 00 00 00 00 00 00 78 58 84 00 00 00 00 00 04 00 00 00 00 00 00 00 83 58 84 00 00 00 00 00 05 00 00 00 00 00 00 00 8a 58 84 00 00 00 00 00 06 00 00 00 00 00 00 00 91 58 84 00 00 00 00 00 07 00 00 00 00 00 00 00 9c 58 84 00 00 00 00 00 08 00 00 00 00 00 00 00 a7 58 84 00 00 00 00 00 09 00 00 00 00 00 00 00 ae 58 84 00 00 00 00 00 0a 00 00 00 00 00 00 00 b5 58 84 00 00 00 00 00 0c 00 00 00 00 00 00 00 c0 58 84 00 00 00 00 00 0b 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: m_pPedIds
// Address:  0x95f950
// Type:     RwObjectNameIdAssocation[13]
// Size:     208 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PedModelInfo.h:120

// Raw bytes (hex): 62 58 84 00 00 00 00 00 01 00 00 00 00 00 00 00 67 58 84 00 00 00 00 00 02 00 00 00 00 00 00 00 6d 58 84 00 00 00 00 00 03 00 00 00 00 00 00 00 78 58 84 00 00 00 00 00 04 00 00 00 00 00 00 00 83 58 84 00 00 00 00 00 05 00 00 00 00 00 00 00 8a 58 84 00 00 00 00 00 06 00 00 00 00 00 00 00 91 58 84 00 00 00 00 00 07 00 00 00 00 00 00 00 9c 58 84 00 00 00 00 00 08 00 00 00 00 00 00 00 a7 58 84 00 00 00 00 00 09 00 00 00 00 00 00 00 ae 58 84 00 00 00 00 00 0a 00 00 00 00 00 00 00 b5 58 84 00 00 00 00 00 0c 00 00 00 00 00 00 00 c0 58 84 00 00 00 00 00 0b 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00

RwObjectNameIdAssocation[13] m_pPedIds = 0x6258840000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d300` | — | — | DATA | No |
| `0x55d530` | CPedModelInfo::SetClump | CPedModelInfo | PARAM | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x845862` | — | — | — | DATA | No |
