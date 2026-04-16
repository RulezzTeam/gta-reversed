# Global `PTR_GetRoughness_0093f230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f230` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c 1c 60 00 00 00 00 00`

**Decoded Value:** `00601c2c`

### C-like Declaration

```c
// Global Variable: PTR_GetRoughness_0093f230
// Address:  0x93f230
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c 1c 60 00 00 00 00 00
// Decoded value:   00601c2c

pointer PTR_GetRoughness_0093f230 = 00601c2c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c304` | SurfaceInfos_c::GetRoughness | SurfaceInfos_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x601c2c` | SurfaceInfos_c::GetRoughness | — | — | DATA | No |
