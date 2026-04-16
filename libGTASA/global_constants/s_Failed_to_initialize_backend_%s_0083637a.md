# Global `s_Failed_to_initialize_backend_"%s_0083637a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83637a` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 35 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 61 69 6c 65 64 20 74 6f 20 69 6e 69 74 69 61 6c 69 7a 65 20 62 61 63 6b 65 6e 64 20 22 25 73 22 0a 00`

**Decoded Value:** `Failed to initialize backend "%s" `

### C-like Declaration

```c
// Global Variable: s_Failed_to_initialize_backend_"%s_0083637a
// Address:  0x83637a
// Type:     string
// Size:     35 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 61 69 6c 65 64 20 74 6f 20 69 6e 69 74 69 61 6c 69 7a 65 20 62 61 63 6b 65 6e 64 20 22 25 73 22 0a 00
// Decoded value:   Failed to initialize backend "%s"


const char* s_Failed_to_initialize_backend_"%s_0083637a = "Failed to initialize backend \"%s\"\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fe4fc` | alc_initconfig | — | PARAM | No |
