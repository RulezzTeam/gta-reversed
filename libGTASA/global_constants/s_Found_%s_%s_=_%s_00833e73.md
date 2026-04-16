# Global `s_Found_%s:%s_=_"%s"_00833e73`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833e73` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 20 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 6f 75 6e 64 20 25 73 3a 25 73 20 3d 20 22 25 73 22 0a 00`

**Decoded Value:** `Found %s:%s = "%s" `

### C-like Declaration

```c
// Global Variable: s_Found_%s:%s_=_"%s"_00833e73
// Address:  0x833e73
// Type:     string
// Size:     20 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 6f 75 6e 64 20 25 73 3a 25 73 20 3d 20 22 25 73 22 0a 00
// Decoded value:   Found %s:%s = "%s"


const char* s_Found_%s:%s_=_"%s"_00833e73 = "Found %s:%s = \"%s\"\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x403208` | GetConfigValue | — | PARAM | No |
