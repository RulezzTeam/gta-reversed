# Global `s_FX_INFO_EMWEATHER_DATA:_008593dd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8593dd` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 58 5f 49 4e 46 4f 5f 45 4d 57 45 41 54 48 45 52 5f 44 41 54 41 3a 00`

**Decoded Value:** `FX_INFO_EMWEATHER_DATA:`

### C-like Declaration

```c
// Global Variable: s_FX_INFO_EMWEATHER_DATA:_008593dd
// Address:  0x8593dd
// Type:     string
// Size:     24 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 58 5f 49 4e 46 4f 5f 45 4d 57 45 41 54 48 45 52 5f 44 41 54 41 3a 00
// Decoded value:   FX_INFO_EMWEATHER_DATA:

const char* s_FX_INFO_EMWEATHER_DATA:_008593dd = "FX_INFO_EMWEATHER_DATA:";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65a544` | FxInfoManager_c::Load | FxInfoManager_c | PARAM | No |
