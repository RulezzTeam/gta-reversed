# Global `PTR_SetLightProperties_0093f890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f890` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 c6 7d 00 00 00 00 00`

**Decoded Value:** `007dc604`

### C-like Declaration

```c
// Global Variable: PTR_SetLightProperties_0093f890
// Address:  0x93f890
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 c6 7d 00 00 00 00 00
// Decoded value:   007dc604

pointer PTR_SetLightProperties_0093f890 = 007dc604;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31cfc4` | CRealTimeShadow::SetLightProperties | CRealTimeShadow | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7dc604` | CRealTimeShadow::SetLightProperties | — | — | DATA | No |
