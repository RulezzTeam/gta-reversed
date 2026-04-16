# Global `PTR_SetLookTimer_00941500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941500` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 dc 69 00 00 00 00 00`

**Decoded Value:** `0069dc80`

### C-like Declaration

```c
// Global Variable: PTR_SetLookTimer_00941500
// Address:  0x941500
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 dc 69 00 00 00 00 00
// Decoded value:   0069dc80

pointer PTR_SetLookTimer_00941500 = 0069dc80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3208a4` | CPed::SetLookTimer | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69dc80` | CPed::SetLookTimer | — | — | DATA | No |
