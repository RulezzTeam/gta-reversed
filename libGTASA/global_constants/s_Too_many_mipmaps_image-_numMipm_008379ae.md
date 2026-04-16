# Global `s_Too_many_mipmaps_(image->numMipm_008379ae`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8379ae` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 104 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `54 6f 6f 20 6d 61 6e 79 20 6d 69 70 6d 61 70 73 20 28 69 6d 61 67 65 2d 3e 6e 75 6d 4d 69 70 6d 61 70 73 20 3d 20 25 64 29 20 69 6e 20 66 69 6c 65 3a 20 25 73 0a 49 6e 63 72 65 61 73 65 20 4e 56 48 48 44 44 53 5f 4d 41 58 5f 4d 49 50 4d 41 50 53 20 28 3d 3d 20 25 64 29 20 69 6e 20 6e 76 68 68 64 64 73 2e 68 00`

**Decoded Value:** `Too many mipmaps (image->numMipmaps = %d) in file: %s Increase NVHHDDS_MAX_MIPMAPS (== %d) in nvhhdds.h`

### C-like Declaration

```c
// Global Variable: s_Too_many_mipmaps_(image->numMipm_008379ae
// Address:  0x8379ae
// Type:     string
// Size:     104 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 54 6f 6f 20 6d 61 6e 79 20 6d 69 70 6d 61 70 73 20 28 69 6d 61 67 65 2d 3e 6e 75 6d 4d 69 70 6d 61 70 73 20 3d 20 25 64 29 20 69 6e 20 66 69 6c 65 3a 20 25 73 0a 49 6e 63 72 65 61 73 65 20 4e 56 48 48 44 44 53 5f 4d 41 58 5f 4d 49 50 4d 41 50 53 20 28 3d 3d 20 25 64 29 20 69 6e 20 6e 76 68 68 64 64 73 2e 68 00
// Decoded value:   Too many mipmaps (image->numMipmaps = %d) in file: %s
Increase NVHHDDS_MAX_MIPMAPS (== %d) in nvhhdds.h

const char* s_Too_many_mipmaps_(image->numMipm_008379ae = "Too many mipmaps (image->numMipmaps = %d) in file: %s\nIncrease NVHHDDS_MAX_MIPMAPS (== %d) in nvhhdds.h";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42b76c` | NVHHDDSLoad | — | PARAM | No |
