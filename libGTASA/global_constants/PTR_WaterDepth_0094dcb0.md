# Global `PTR_WaterDepth_0094dcb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dcb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 17 e2 00 00 00 00 00`

**Decoded Value:** `00e21718`

### C-like Declaration

```c
// Global Variable: PTR_WaterDepth_0094dcb0
// Address:  0x94dcb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 17 e2 00 00 00 00 00
// Decoded value:   00e21718

pointer PTR_WaterDepth_0094dcb0 = 00e21718;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5bbe0c` | CCamera::Process | CCamera | READ | No |
| `0x7d7bb8` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe21718` | — | — | — | DATA | No |
