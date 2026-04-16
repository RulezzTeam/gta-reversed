# Global `s_float_waterDetail_=_texture2D(En_00811234`

| Property | Value |
| -------- | ----- |
| **Address** | `0x811234` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 110 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `66 6c 6f 61 74 20 77 61 74 65 72 44 65 74 61 69 6c 20 3d 20 74 65 78 74 75 72 65 32 44 28 45 6e 76 4d 61 70 2c 20 4f 75 74 5f 57 61 74 65 72 44 65 74 61 69 6c 2c 20 2d 31 2e 30 29 2e 78 20 2b 20 74 65 78 74 75 72 65 32 44 28 45 6e 76 4d 61 70 2c 20 4f 75 74 5f 57 61 74 65 72 44 65 74 61 69 6c 32 2c 20 2d 31 2e 30 29 2e 78 3b 00`

**Decoded Value:** `float waterDetail = texture2D(EnvMap, Out_WaterDetail, -1.0).x + texture2D(EnvMap, Out_WaterDetail2, -1.0).x;`

### C-like Declaration

```c
// Global Variable: s_float_waterDetail_=_texture2D(En_00811234
// Address:  0x811234
// Type:     string
// Size:     110 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 66 6c 6f 61 74 20 77 61 74 65 72 44 65 74 61 69 6c 20 3d 20 74 65 78 74 75 72 65 32 44 28 45 6e 76 4d 61 70 2c 20 4f 75 74 5f 57 61 74 65 72 44 65 74 61 69 6c 2c 20 2d 31 2e 30 29 2e 78 20 2b 20 74 65 78 74 75 72 65 32 44 28 45 6e 76 4d 61 70 2c 20 4f 75 74 5f 57 61 74 65 72 44 65 74 61 69 6c 32 2c 20 2d 31 2e 30 29 2e 78 3b 00
// Decoded value:   float waterDetail = texture2D(EnvMap, Out_WaterDetail, -1.0).x + texture2D(EnvMap, Out_WaterDetail2, -1.0).x;

const char* s_float_waterDetail_=_texture2D(En_00811234 = "float waterDetail = texture2D(EnvMap, Out_WaterDetail, -1.0).x + texture2D(EnvMap, Out_WaterDetail2, -1.0).x;";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x363a14` | BuildPixelSource | — | PARAM | No |
