# Global `s_FX_INFO_EMSPEED_DATA:_00859374`

| Property | Value |
| -------- | ----- |
| **Address** | `0x859374` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 22 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 58 5f 49 4e 46 4f 5f 45 4d 53 50 45 45 44 5f 44 41 54 41 3a 00`

**Decoded Value:** `FX_INFO_EMSPEED_DATA:`

### C-like Declaration

```c
// Global Variable: s_FX_INFO_EMSPEED_DATA:_00859374
// Address:  0x859374
// Type:     string
// Size:     22 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 58 5f 49 4e 46 4f 5f 45 4d 53 50 45 45 44 5f 44 41 54 41 3a 00
// Decoded value:   FX_INFO_EMSPEED_DATA:

const char* s_FX_INFO_EMSPEED_DATA:_00859374 = "FX_INFO_EMSPEED_DATA:";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65a4e0` | FxInfoManager_c::Load | FxInfoManager_c | PARAM | No |
