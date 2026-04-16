# Global `s_Incompatible_format:_%s_%uhz_0083432d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83432d` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 30 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `49 6e 63 6f 6d 70 61 74 69 62 6c 65 20 66 6f 72 6d 61 74 3a 20 25 73 20 25 75 68 7a 0a 00`

**Decoded Value:** `Incompatible format: %s %uhz `

### C-like Declaration

```c
// Global Variable: s_Incompatible_format:_%s_%uhz_0083432d
// Address:  0x83432d
// Type:     string
// Size:     30 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 49 6e 63 6f 6d 70 61 74 69 62 6c 65 20 66 6f 72 6d 61 74 3a 20 25 73 20 25 75 68 7a 0a 00
// Decoded value:   Incompatible format: %s %uhz


const char* s_Incompatible_format:_%s_%uhz_0083432d = "Incompatible format: %s %uhz\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4028b8` | GetHrtf | — | PARAM | No |
