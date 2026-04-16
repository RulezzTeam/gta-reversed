# Global `s_Attempt_to_load_cubemap_that_doe_008378b4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8378b4` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 80 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 74 74 65 6d 70 74 20 74 6f 20 6c 6f 61 64 20 63 75 62 65 6d 61 70 20 74 68 61 74 20 64 6f 65 73 6e 27 74 20 63 6f 6e 74 61 69 6e 20 61 6c 6c 20 66 61 63 65 73 20 28 75 6e 73 75 70 70 6f 72 74 65 64 2e 2e 29 20 66 72 6f 6d 3a 20 25 73 00`

**Decoded Value:** `Attempt to load cubemap that doesn't contain all faces (unsupported..) from: %s`

### C-like Declaration

```c
// Global Variable: s_Attempt_to_load_cubemap_that_doe_008378b4
// Address:  0x8378b4
// Type:     string
// Size:     80 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 74 74 65 6d 70 74 20 74 6f 20 6c 6f 61 64 20 63 75 62 65 6d 61 70 20 74 68 61 74 20 64 6f 65 73 6e 27 74 20 63 6f 6e 74 61 69 6e 20 61 6c 6c 20 66 61 63 65 73 20 28 75 6e 73 75 70 70 6f 72 74 65 64 2e 2e 29 20 66 72 6f 6d 3a 20 25 73 00
// Decoded value:   Attempt to load cubemap that doesn't contain all faces (unsupported..) from: %s

const char* s_Attempt_to_load_cubemap_that_doe_008378b4 = "Attempt to load cubemap that doesn't contain all faces (unsupported..) from: %s";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42b628` | NVHHDDSLoad | — | PARAM | No |
