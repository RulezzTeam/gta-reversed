# Global `PTR_MAX_DISTANCE_PED_SHADOWS_0094e860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e860` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 76 df 00 00 00 00 00`

**Decoded Value:** `00df76e0`

### C-like Declaration

```c
// Global Variable: PTR_MAX_DISTANCE_PED_SHADOWS_0094e860
// Address:  0x94e860
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 76 df 00 00 00 00 00
// Decoded value:   00df76e0

pointer PTR_MAX_DISTANCE_PED_SHADOWS_0094e860 = 00df76e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e1b0c` | CShadows::UpdateStaticShadows | CShadows | READ | No |
| `0x33982c` | _GLOBAL__sub_I_Shadows.cpp | — | READ | No |
| `0x7de694` | CShadows::StoreShadowForPedObject | CShadows | READ | No |
| `0x7de8e8` | CShadows::StoreRealTimeShadow | CShadows | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdf76e0` | — | — | — | DATA | No |
