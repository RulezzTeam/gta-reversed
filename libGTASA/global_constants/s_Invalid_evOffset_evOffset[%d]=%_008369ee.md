# Global `s_Invalid_evOffset:_evOffset[%d]=%_008369ee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8369ee` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 48 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 65 76 4f 66 66 73 65 74 3a 20 65 76 4f 66 66 73 65 74 5b 25 64 5d 3d 25 64 20 28 69 72 43 6f 75 6e 74 3d 25 64 29 0a 00`

**Decoded Value:** `Invalid evOffset: evOffset[%d]=%d (irCount=%d) `

### C-like Declaration

```c
// Global Variable: s_Invalid_evOffset:_evOffset[%d]=%_008369ee
// Address:  0x8369ee
// Type:     string
// Size:     48 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 65 76 4f 66 66 73 65 74 3a 20 65 76 4f 66 66 73 65 74 5b 25 64 5d 3d 25 64 20 28 69 72 43 6f 75 6e 74 3d 25 64 29 0a 00
// Decoded value:   Invalid evOffset: evOffset[%d]=%d (irCount=%d)


const char* s_Invalid_evOffset:_evOffset[%d]=%_008369ee = "Invalid evOffset: evOffset[%d]=%d (irCount=%d)\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x402174` | GetHrtf | — | PARAM | No |
