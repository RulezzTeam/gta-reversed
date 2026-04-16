# Global `PTR_TransformRadarPointToScreenSpace_00947030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947030` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 4a 62 00 00 00 00 00`

**Decoded Value:** `00624a30`

### C-like Declaration

```c
// Global Variable: PTR_TransformRadarPointToScreenSpace_00947030
// Address:  0x947030
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 4a 62 00 00 00 00 00
// Decoded value:   00624a30

pointer PTR_TransformRadarPointToScreenSpace_00947030 = 00624a30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32bf04` | CRadar::TransformRadarPointToScreenSpace | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x624a30` | CRadar::TransformRadarPointToScreenSpace | — | — | DATA | No |
