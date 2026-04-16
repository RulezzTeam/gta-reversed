# Global `s_Unsupported_elevation_count:_evC_00836947`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836947` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 52 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `55 6e 73 75 70 70 6f 72 74 65 64 20 65 6c 65 76 61 74 69 6f 6e 20 63 6f 75 6e 74 3a 20 65 76 43 6f 75 6e 74 3d 25 64 20 28 25 64 20 74 6f 20 25 64 29 0a 00`

**Decoded Value:** `Unsupported elevation count: evCount=%d (%d to %d) `

### C-like Declaration

```c
// Global Variable: s_Unsupported_elevation_count:_evC_00836947
// Address:  0x836947
// Type:     string
// Size:     52 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 55 6e 73 75 70 70 6f 72 74 65 64 20 65 6c 65 76 61 74 69 6f 6e 20 63 6f 75 6e 74 3a 20 65 76 43 6f 75 6e 74 3d 25 64 20 28 25 64 20 74 6f 20 25 64 29 0a 00
// Decoded value:   Unsupported elevation count: evCount=%d (%d to %d)


const char* s_Unsupported_elevation_count:_evC_00836947 = "Unsupported elevation count: evCount=%d (%d to %d)\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x401ef4` | GetHrtf | — | PARAM | No |
| `0x401ca4` | GetHrtf | — | PARAM | No |
