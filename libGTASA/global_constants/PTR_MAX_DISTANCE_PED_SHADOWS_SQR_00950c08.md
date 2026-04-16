# Global `PTR_MAX_DISTANCE_PED_SHADOWS_SQR_00950c08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950c08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 76 df 00 00 00 00 00`

**Decoded Value:** `00df76e4`

### C-like Declaration

```c
// Global Variable: PTR_MAX_DISTANCE_PED_SHADOWS_SQR_00950c08
// Address:  0x950c08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 76 df 00 00 00 00 00
// Decoded value:   00df76e4

pointer PTR_MAX_DISTANCE_PED_SHADOWS_SQR_00950c08 = 00df76e4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e1b10` | CShadows::UpdateStaticShadows | CShadows | READ | No |
| `0x339844` | _GLOBAL__sub_I_Shadows.cpp | — | READ | No |
| `0x7de638` | CShadows::StoreShadowForPedObject | CShadows | READ | No |
| `0x69c584` | CPed::PreRenderAfterTest | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdf76e4` | — | — | — | DATA | No |
