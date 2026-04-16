# Global `s_Initialized_backend_"%s"_0083639d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83639d` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 26 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 69 74 69 61 6c 69 7a 65 64 20 62 61 63 6b 65 6e 64 20 22 25 73 22 0a 00`

**Decoded Value:** `Initialized backend "%s" `

### C-like Declaration

```c
// Global Variable: s_Initialized_backend_"%s"_0083639d
// Address:  0x83639d
// Type:     string
// Size:     26 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 69 74 69 61 6c 69 7a 65 64 20 62 61 63 6b 65 6e 64 20 22 25 73 22 0a 00
// Decoded value:   Initialized backend "%s"


const char* s_Initialized_backend_"%s"_0083639d = "Initialized backend \"%s\"\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fe448` | alc_initconfig | — | PARAM | No |
