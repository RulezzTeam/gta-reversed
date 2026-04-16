# Global `s_Supported_backends:_%s_008362cf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8362cf` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `53 75 70 70 6f 72 74 65 64 20 62 61 63 6b 65 6e 64 73 3a 20 25 73 0a 00`

**Decoded Value:** `Supported backends: %s `

### C-like Declaration

```c
// Global Variable: s_Supported_backends:_%s_008362cf
// Address:  0x8362cf
// Type:     string
// Size:     24 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 53 75 70 70 6f 72 74 65 64 20 62 61 63 6b 65 6e 64 73 3a 20 25 73 0a 00
// Decoded value:   Supported backends: %s


const char* s_Supported_backends:_%s_008362cf = "Supported backends: %s\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fdcfc` | alc_initconfig | — | PARAM | No |
