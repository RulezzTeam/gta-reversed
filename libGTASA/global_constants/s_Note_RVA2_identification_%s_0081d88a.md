# Global `s_Note:_RVA2_identification_"%s"_0081d88a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81d88a` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 32 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4e 6f 74 65 3a 20 52 56 41 32 20 69 64 65 6e 74 69 66 69 63 61 74 69 6f 6e 20 22 25 73 22 0a 00`

**Decoded Value:** `Note: RVA2 identification "%s" `

### C-like Declaration

```c
// Global Variable: s_Note:_RVA2_identification_"%s"_0081d88a
// Address:  0x81d88a
// Type:     string
// Size:     32 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4e 6f 74 65 3a 20 52 56 41 32 20 69 64 65 6e 74 69 66 69 63 61 74 69 6f 6e 20 22 25 73 22 0a 00
// Decoded value:   Note: RVA2 identification "%s"


const char* s_Note:_RVA2_identification_"%s"_0081d88a = "Note: RVA2 identification \"%s\"\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d3dfc` | INT123_parse_new_id3 | — | PARAM | No |
