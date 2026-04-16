# Global `s_Invalid_evOffset:_evOffset[%d]=%_0083698b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83698b` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 45 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 65 76 4f 66 66 73 65 74 3a 20 65 76 4f 66 66 73 65 74 5b 25 64 5d 3d 25 64 20 28 6c 61 73 74 3d 25 64 29 0a 00`

**Decoded Value:** `Invalid evOffset: evOffset[%d]=%d (last=%d) `

### C-like Declaration

```c
// Global Variable: s_Invalid_evOffset:_evOffset[%d]=%_0083698b
// Address:  0x83698b
// Type:     string
// Size:     45 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 65 76 4f 66 66 73 65 74 3a 20 65 76 4f 66 66 73 65 74 5b 25 64 5d 3d 25 64 20 28 6c 61 73 74 3d 25 64 29 0a 00
// Decoded value:   Invalid evOffset: evOffset[%d]=%d (last=%d)


const char* s_Invalid_evOffset:_evOffset[%d]=%_0083698b = "Invalid evOffset: evOffset[%d]=%d (last=%d)\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x401d80` | GetHrtf | — | PARAM | No |
