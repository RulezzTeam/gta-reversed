# Global `PTR_SetTilesStatus_00949678`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949678` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 d7 62 00 00 00 00 00`

**Decoded Value:** `0062d724`

### C-like Declaration

```c
// Global Variable: PTR_SetTilesStatus_00949678
// Address:  0x949678
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 d7 62 00 00 00 00 00
// Decoded value:   0062d724

pointer PTR_SetTilesStatus_00949678 = 0062d724;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330b94` | Interior_c::SetTilesStatus | Interior_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x62d724` | Interior_c::SetTilesStatus | — | — | DATA | No |
