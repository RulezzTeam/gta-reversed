# Global `s_float_specAmt_=_max(pow(dot(refl_0081265b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81265b` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 81 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `66 6c 6f 61 74 20 73 70 65 63 41 6d 74 20 3d 20 6d 61 78 28 70 6f 77 28 64 6f 74 28 72 65 66 6c 56 65 63 74 6f 72 2c 20 44 69 72 4c 69 67 68 74 44 69 72 65 63 74 69 6f 6e 29 2c 20 25 2e 31 66 29 2c 20 30 2e 30 29 20 2a 20 30 2e 31 32 35 3b 00`

**Decoded Value:** `float specAmt = max(pow(dot(reflVector, DirLightDirection), %.1f), 0.0) * 0.125;`

### C-like Declaration

```c
// Global Variable: s_float_specAmt_=_max(pow(dot(refl_0081265b
// Address:  0x81265b
// Type:     string
// Size:     81 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 66 6c 6f 61 74 20 73 70 65 63 41 6d 74 20 3d 20 6d 61 78 28 70 6f 77 28 64 6f 74 28 72 65 66 6c 56 65 63 74 6f 72 2c 20 44 69 72 4c 69 67 68 74 44 69 72 65 63 74 69 6f 6e 29 2c 20 25 2e 31 66 29 2c 20 30 2e 30 29 20 2a 20 30 2e 31 32 35 3b 00
// Decoded value:   float specAmt = max(pow(dot(reflVector, DirLightDirection), %.1f), 0.0) * 0.125;

const char* s_float_specAmt_=_max(pow(dot(refl_0081265b = "float specAmt = max(pow(dot(reflVector, DirLightDirection), %.1f), 0.0) * 0.125;";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x364af8` | BuildVertexSource | — | PARAM | No |
