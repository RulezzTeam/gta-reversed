# Global `s_Realloc_failed_to_add_%s!_008343e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8343e8` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 27 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `52 65 61 6c 6c 6f 63 20 66 61 69 6c 65 64 20 74 6f 20 61 64 64 20 25 73 21 0a 00`

**Decoded Value:** `Realloc failed to add %s! `

### C-like Declaration

```c
// Global Variable: s_Realloc_failed_to_add_%s!_008343e8
// Address:  0x8343e8
// Type:     string
// Size:     27 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 52 65 61 6c 6c 6f 63 20 66 61 69 6c 65 64 20 74 6f 20 61 64 64 20 25 73 21 0a 00
// Decoded value:   Realloc failed to add %s!


const char* s_Realloc_failed_to_add_%s!_008343e8 = "Realloc failed to add %s!\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x413ae0` | alc_null_probe | — | PARAM | No |
| `0x3f98ec` | AppendAllDevicesList | — | PARAM | No |
| `0x3f99b0` | AppendCaptureDeviceList | — | PARAM | No |
| `0x415c7c` | alc_opensl_probe | — | PARAM | No |
