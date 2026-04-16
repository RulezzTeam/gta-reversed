# Global `PTR_Render_00944308`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944308` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 fe 48 00 00 00 00 00`

**Decoded Value:** `0048fe80`

### C-like Declaration

```c
// Global Variable: PTR_Render_00944308
// Address:  0x944308
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 fe 48 00 00 00 00 00
// Decoded value:   0048fe80

pointer PTR_Render_00944308 = 0048fe80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3264b4` | CPlantMgr::Render | CPlantMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x48fe80` | CPlantMgr::Render | — | — | DATA | No |
