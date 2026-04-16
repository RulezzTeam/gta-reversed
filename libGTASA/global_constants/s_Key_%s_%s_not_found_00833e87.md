# Global `s_Key_%s:%s_not_found_00833e87`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833e87` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 21 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4b 65 79 20 25 73 3a 25 73 20 6e 6f 74 20 66 6f 75 6e 64 0a 00`

**Decoded Value:** `Key %s:%s not found `

### C-like Declaration

```c
// Global Variable: s_Key_%s:%s_not_found_00833e87
// Address:  0x833e87
// Type:     string
// Size:     21 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4b 65 79 20 25 73 3a 25 73 20 6e 6f 74 20 66 6f 75 6e 64 0a 00
// Decoded value:   Key %s:%s not found


const char* s_Key_%s:%s_not_found_00833e87 = "Key %s:%s not found\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4031c4` | GetConfigValue | — | PARAM | No |
