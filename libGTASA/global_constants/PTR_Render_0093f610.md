# Global `PTR_Render_0093f610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f610` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 cf 5c 00 00 00 00 00`

**Decoded Value:** `005ccf24`

### C-like Declaration

```c
// Global Variable: PTR_Render_0093f610
// Address:  0x93f610
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 cf 5c 00 00 00 00 00
// Decoded value:   005ccf24

pointer PTR_Render_0093f610 = 005ccf24;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31cac4` | CEntity::Render | CEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5ccf24` | CEntity::Render | — | — | DATA | No |
