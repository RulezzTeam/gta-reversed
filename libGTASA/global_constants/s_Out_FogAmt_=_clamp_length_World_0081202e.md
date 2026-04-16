# Global `s_Out_FogAmt_=_clamp((length(World_0081202e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81202e` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 110 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4f 75 74 5f 46 6f 67 41 6d 74 20 3d 20 63 6c 61 6d 70 28 28 6c 65 6e 67 74 68 28 57 6f 72 6c 64 50 6f 73 2e 78 79 7a 20 2d 20 43 61 6d 65 72 61 50 6f 73 69 74 69 6f 6e 2e 78 79 7a 29 20 2d 20 46 6f 67 44 69 73 74 61 6e 63 65 73 2e 78 29 20 2a 20 46 6f 67 44 69 73 74 61 6e 63 65 73 2e 7a 2c 20 30 2e 30 2c 20 30 2e 39 30 29 3b 00`

**Decoded Value:** `Out_FogAmt = clamp((length(WorldPos.xyz - CameraPosition.xyz) - FogDistances.x) * FogDistances.z, 0.0, 0.90);`

### C-like Declaration

```c
// Global Variable: s_Out_FogAmt_=_clamp((length(World_0081202e
// Address:  0x81202e
// Type:     string
// Size:     110 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4f 75 74 5f 46 6f 67 41 6d 74 20 3d 20 63 6c 61 6d 70 28 28 6c 65 6e 67 74 68 28 57 6f 72 6c 64 50 6f 73 2e 78 79 7a 20 2d 20 43 61 6d 65 72 61 50 6f 73 69 74 69 6f 6e 2e 78 79 7a 29 20 2d 20 46 6f 67 44 69 73 74 61 6e 63 65 73 2e 78 29 20 2a 20 46 6f 67 44 69 73 74 61 6e 63 65 73 2e 7a 2c 20 30 2e 30 2c 20 30 2e 39 30 29 3b 00
// Decoded value:   Out_FogAmt = clamp((length(WorldPos.xyz - CameraPosition.xyz) - FogDistances.x) * FogDistances.z, 0.0, 0.90);

const char* s_Out_FogAmt_=_clamp((length(World_0081202e = "Out_FogAmt = clamp((length(WorldPos.xyz - CameraPosition.xyz) - FogDistances.x) * FogDistances.z, 0.0, 0.90);";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36477c` | BuildVertexSource | — | PARAM | No |
