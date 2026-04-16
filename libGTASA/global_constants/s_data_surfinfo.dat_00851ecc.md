# Global `s_data\surfinfo.dat_00851ecc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x851ecc` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 18 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `64 61 74 61 5c 73 75 72 66 69 6e 66 6f 2e 64 61 74 00`

**Decoded Value:** `data\\surfinfo.dat`

### C-like Declaration

```c
// Global Variable: s_data\surfinfo.dat_00851ecc
// Address:  0x851ecc
// Type:     TerminatedCString
// Size:     18 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 64 61 74 61 5c 73 75 72 66 69 6e 66 6f 2e 64 61 74 00
// Decoded value:   data\surfinfo.dat

const char* s_data\surfinfo.dat_00851ecc = "data\\surfinfo.dat";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fffb8` | SurfaceInfos_c::LoadSurfaceInfos | SurfaceInfos_c | PARAM | No |
