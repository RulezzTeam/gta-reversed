# Global `s_Invalid_CPU_extension_"%s"_008362f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8362f0` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 28 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 43 50 55 20 65 78 74 65 6e 73 69 6f 6e 20 22 25 73 22 0a 00`

**Decoded Value:** `Invalid CPU extension "%s" `

### C-like Declaration

```c
// Global Variable: s_Invalid_CPU_extension_"%s"_008362f0
// Address:  0x8362f0
// Type:     string
// Size:     28 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 43 50 55 20 65 78 74 65 6e 73 69 6f 6e 20 22 25 73 22 0a 00
// Decoded value:   Invalid CPU extension "%s"


const char* s_Invalid_CPU_extension_"%s"_008362f0 = "Invalid CPU extension \"%s\"\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fde04` | alc_initconfig | — | PARAM | No |
