# Global `s_compiling_string:_"%s"_00837bb9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837bb9` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 6f 6d 70 69 6c 69 6e 67 20 73 74 72 69 6e 67 3a 0a 22 25 73 22 0a 00`

**Decoded Value:** `compiling string: "%s" `

### C-like Declaration

```c
// Global Variable: s_compiling_string:_"%s"_00837bb9
// Address:  0x837bb9
// Type:     string
// Size:     24 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 6f 6d 70 69 6c 69 6e 67 20 73 74 72 69 6e 67 3a 0a 22 25 73 22 0a 00
// Decoded value:   compiling string:
"%s"


const char* s_compiling_string:_"%s"_00837bb9 = "compiling string:\n\"%s\"\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4317c0` | nv_load_program | — | PARAM | No |
