# Global `PTR_RenderMotionBlur_00949a38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949a38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c f0 5b 00 00 00 00 00`

**Decoded Value:** `005bf08c`

### C-like Declaration

```c
// Global Variable: PTR_RenderMotionBlur_00949a38
// Address:  0x949a38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c f0 5b 00 00 00 00 00
// Decoded value:   005bf08c

pointer PTR_RenderMotionBlur_00949a38 = 005bf08c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x331314` | CCamera::RenderMotionBlur | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf08c` | CCamera::RenderMotionBlur | — | — | DATA | No |
