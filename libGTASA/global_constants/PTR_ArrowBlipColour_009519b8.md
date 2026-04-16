# Global `PTR_ArrowBlipColour_009519b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9519b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0e 17 d2 00 00 00 00 00`

**Decoded Value:** `00d2170e`

### C-like Declaration

```c
// Global Variable: PTR_ArrowBlipColour_009519b8
// Address:  0x9519b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0e 17 d2 00 00 00 00 00
// Decoded value:   00d2170e

pointer PTR_ArrowBlipColour_009519b8 = 00d2170e;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x623da4` | CRadar::InitFrontEndMap | CRadar | READ | No |
| `0x626e48` | CRadar::AddBlipToLegendList | CRadar | READ | No |
| `0x626f18` | CRadar::DrawLegend | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd2170e` | — | — | — | DATA | No |
