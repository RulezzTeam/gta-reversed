# Global `PTR_GetTileStatus_00941820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941820` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 cd 62 00 00 00 00 00`

**Decoded Value:** `0062cdb0`

### C-like Declaration

```c
// Global Variable: PTR_GetTileStatus_00941820
// Address:  0x941820
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 cd 62 00 00 00 00 00
// Decoded value:   0062cdb0

pointer PTR_GetTileStatus_00941820 = 0062cdb0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320ee4` | Interior_c::GetTileStatus | Interior_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x62cdb0` | Interior_c::GetTileStatus | — | — | DATA | No |
