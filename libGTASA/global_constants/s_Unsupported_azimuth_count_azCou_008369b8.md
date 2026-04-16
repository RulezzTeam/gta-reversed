# Global `s_Unsupported_azimuth_count:_azCou_008369b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8369b8` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 54 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `55 6e 73 75 70 70 6f 72 74 65 64 20 61 7a 69 6d 75 74 68 20 63 6f 75 6e 74 3a 20 61 7a 43 6f 75 6e 74 5b 25 64 5d 3d 25 64 20 28 25 64 20 74 6f 20 25 64 29 0a 00`

**Decoded Value:** `Unsupported azimuth count: azCount[%d]=%d (%d to %d) `

### C-like Declaration

```c
// Global Variable: s_Unsupported_azimuth_count:_azCou_008369b8
// Address:  0x8369b8
// Type:     string
// Size:     54 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 55 6e 73 75 70 70 6f 72 74 65 64 20 61 7a 69 6d 75 74 68 20 63 6f 75 6e 74 3a 20 61 7a 43 6f 75 6e 74 5b 25 64 5d 3d 25 64 20 28 25 64 20 74 6f 20 25 64 29 0a 00
// Decoded value:   Unsupported azimuth count: azCount[%d]=%d (%d to %d)


const char* s_Unsupported_azimuth_count:_azCou_008369b8 = "Unsupported azimuth count: azCount[%d]=%d (%d to %d)\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x401f80` | GetHrtf | — | PARAM | No |
| `0x401de8` | GetHrtf | — | PARAM | No |
| `0x4021d4` | GetHrtf | — | PARAM | No |
