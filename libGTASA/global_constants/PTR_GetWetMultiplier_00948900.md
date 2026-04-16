# Global `PTR_GetWetMultiplier_00948900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948900` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 1a 60 00 00 00 00 00`

**Decoded Value:** `00601acc`

### C-like Declaration

```c
// Global Variable: PTR_GetWetMultiplier_00948900
// Address:  0x948900
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 1a 60 00 00 00 00 00
// Decoded value:   00601acc

pointer PTR_GetWetMultiplier_00948900 = 00601acc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f0a4` | SurfaceInfos_c::GetWetMultiplier | SurfaceInfos_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x601acc` | SurfaceInfos_c::GetWetMultiplier | — | — | DATA | No |
