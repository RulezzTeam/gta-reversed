# Global `s_Got_caps:%s%s%s_008340cc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8340cc` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `47 6f 74 20 63 61 70 73 3a 25 73 25 73 25 73 0a 00`

**Decoded Value:** `Got caps:%s%s%s `

### C-like Declaration

```c
// Global Variable: s_Got_caps:%s%s%s_008340cc
// Address:  0x8340cc
// Type:     string
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 47 6f 74 20 63 61 70 73 3a 25 73 25 73 25 73 0a 00
// Decoded value:   Got caps:%s%s%s


const char* s_Got_caps:%s%s%s_008340cc = "Got caps:%s%s%s\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fde4c` | alc_initconfig | — | PARAM | No |
| `0x415550` | FillCPUCaps | — | PARAM | No |
