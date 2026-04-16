# Global `PTR_GetWaterDepth_0093e868`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e868` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 01 7c 00 00 00 00 00`

**Decoded Value:** `007c0178`

### C-like Declaration

```c
// Global Variable: PTR_GetWaterDepth_0093e868
// Address:  0x93e868
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 01 7c 00 00 00 00 00
// Decoded value:   007c0178

pointer PTR_GetWaterDepth_0093e868 = 007c0178;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31af74` | CWaterLevel::GetWaterDepth | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7c0178` | CWaterLevel::GetWaterDepth | — | — | DATA | No |
