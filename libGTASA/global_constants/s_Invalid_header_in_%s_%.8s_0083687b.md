# Global `s_Invalid_header_in_%s:_"%.8s"_0083687b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83687b` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 30 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 76 61 6c 69 64 20 68 65 61 64 65 72 20 69 6e 20 25 73 3a 20 22 25 2e 38 73 22 0a 00`

**Decoded Value:** `Invalid header in %s: "%.8s" `

### C-like Declaration

```c
// Global Variable: s_Invalid_header_in_%s:_"%.8s"_0083687b
// Address:  0x83687b
// Type:     string
// Size:     30 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 76 61 6c 69 64 20 68 65 61 64 65 72 20 69 6e 20 25 73 3a 20 22 25 2e 38 73 22 0a 00
// Decoded value:   Invalid header in %s: "%.8s"


const char* s_Invalid_header_in_%s:_"%.8s"_0083687b = "Invalid header in %s: \"%.8s\"\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x40275c` | GetHrtf | — | PARAM | No |
