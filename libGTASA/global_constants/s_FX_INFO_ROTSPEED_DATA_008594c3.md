# Global `s_FX_INFO_ROTSPEED_DATA:_008594c3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8594c3` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 23 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 58 5f 49 4e 46 4f 5f 52 4f 54 53 50 45 45 44 5f 44 41 54 41 3a 00`

**Decoded Value:** `FX_INFO_ROTSPEED_DATA:`

### C-like Declaration

```c
// Global Variable: s_FX_INFO_ROTSPEED_DATA:_008594c3
// Address:  0x8594c3
// Type:     string
// Size:     23 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 58 5f 49 4e 46 4f 5f 52 4f 54 53 50 45 45 44 5f 44 41 54 41 3a 00
// Decoded value:   FX_INFO_ROTSPEED_DATA:

const char* s_FX_INFO_ROTSPEED_DATA:_008594c3 = "FX_INFO_ROTSPEED_DATA:";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65a60c` | FxInfoManager_c::Load | FxInfoManager_c | PARAM | No |
