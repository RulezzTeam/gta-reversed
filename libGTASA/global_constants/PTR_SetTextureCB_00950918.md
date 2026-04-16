# Global `PTR_SetTextureCB_00950918`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950918` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 b3 7f 00 00 00 00 00`

**Decoded Value:** `007fb360`

### C-like Declaration

```c
// Global Variable: PTR_SetTextureCB_00950918
// Address:  0x950918
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 b3 7f 00 00 00 00 00
// Decoded value:   007fb360

pointer PTR_SetTextureCB_00950918 = 007fb360;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7fb3ac` | CVisibilityPlugins::RenderPlayerCB | CVisibilityPlugins | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fb360` | SetTextureCB | — | — | DATA | No |
