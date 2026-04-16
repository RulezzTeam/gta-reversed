# Global `s_data\surface.dat_00851ebb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x851ebb` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `64 61 74 61 5c 73 75 72 66 61 63 65 2e 64 61 74 00`

**Decoded Value:** `data\\surface.dat`

### C-like Declaration

```c
// Global Variable: s_data\surface.dat_00851ebb
// Address:  0x851ebb
// Type:     TerminatedCString
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 64 61 74 61 5c 73 75 72 66 61 63 65 2e 64 61 74 00
// Decoded value:   data\surface.dat

const char* s_data\surface.dat_00851ebb = "data\\surface.dat";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ffe00` | SurfaceInfos_c::LoadAdhesiveLimits | SurfaceInfos_c | PARAM | No |
