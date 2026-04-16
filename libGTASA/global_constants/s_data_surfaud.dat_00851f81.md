# Global `s_data\surfaud.dat_00851f81`

| Property | Value |
| -------- | ----- |
| **Address** | `0x851f81` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `64 61 74 61 5c 73 75 72 66 61 75 64 2e 64 61 74 00`

**Decoded Value:** `data\\surfaud.dat`

### C-like Declaration

```c
// Global Variable: s_data\surfaud.dat_00851f81
// Address:  0x851f81
// Type:     TerminatedCString
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 64 61 74 61 5c 73 75 72 66 61 75 64 2e 64 61 74 00
// Decoded value:   data\surfaud.dat

const char* s_data\surfaud.dat_00851f81 = "data\\surfaud.dat";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6005bc` | SurfaceInfos_c::LoadSurfaceAudioInfos | SurfaceInfos_c | PARAM | No |
