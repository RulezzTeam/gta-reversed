# Global `PTR_GetShadowRwTexture_00942920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942920` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 c9 7d 00 00 00 00 00`

**Decoded Value:** `007dc900`

### C-like Declaration

```c
// Global Variable: PTR_GetShadowRwTexture_00942920
// Address:  0x942920
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 c9 7d 00 00 00 00 00
// Decoded value:   007dc900

pointer PTR_GetShadowRwTexture_00942920 = 007dc900;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3230e4` | CRealTimeShadow::GetShadowRwTexture | CRealTimeShadow | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7dc900` | CRealTimeShadow::GetShadowRwTexture | — | — | DATA | No |
