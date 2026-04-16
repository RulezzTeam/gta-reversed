# Global `s_Out_WaterAlphaBlend_=_distance(W_00812759`

| Property | Value |
| -------- | ----- |
| **Address** | `0x812759` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 79 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4f 75 74 5f 57 61 74 65 72 41 6c 70 68 61 42 6c 65 6e 64 20 3d 20 64 69 73 74 61 6e 63 65 28 57 6f 72 6c 64 50 6f 73 2e 78 79 2c 20 43 61 6d 65 72 61 50 6f 73 69 74 69 6f 6e 2e 78 79 29 20 2a 20 57 61 74 65 72 53 70 65 63 73 2e 79 3b 00`

**Decoded Value:** `Out_WaterAlphaBlend = distance(WorldPos.xy, CameraPosition.xy) * WaterSpecs.y;`

### C-like Declaration

```c
// Global Variable: s_Out_WaterAlphaBlend_=_distance(W_00812759
// Address:  0x812759
// Type:     string
// Size:     79 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4f 75 74 5f 57 61 74 65 72 41 6c 70 68 61 42 6c 65 6e 64 20 3d 20 64 69 73 74 61 6e 63 65 28 57 6f 72 6c 64 50 6f 73 2e 78 79 2c 20 43 61 6d 65 72 61 50 6f 73 69 74 69 6f 6e 2e 78 79 29 20 2a 20 57 61 74 65 72 53 70 65 63 73 2e 79 3b 00
// Decoded value:   Out_WaterAlphaBlend = distance(WorldPos.xy, CameraPosition.xy) * WaterSpecs.y;

const char* s_Out_WaterAlphaBlend_=_distance(W_00812759 = "Out_WaterAlphaBlend = distance(WorldPos.xy, CameraPosition.xy) * WaterSpecs.y;";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x364b84` | BuildVertexSource | — | PARAM | No |
