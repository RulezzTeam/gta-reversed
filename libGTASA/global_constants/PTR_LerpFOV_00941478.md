# Global `PTR_LerpFOV_00941478`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941478` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c fa 5b 00 00 00 00 00`

**Decoded Value:** `005bfa2c`

### C-like Declaration

```c
// Global Variable: PTR_LerpFOV_00941478
// Address:  0x941478
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c fa 5b 00 00 00 00 00
// Decoded value:   005bfa2c

pointer PTR_LerpFOV_00941478 = 005bfa2c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320794` | CCamera::LerpFOV | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5bfa2c` | CCamera::LerpFOV | — | — | DATA | No |
