# Global `s_AL_lib:_%s_%s:_008341ee`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8341ee` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 4c 20 6c 69 62 3a 20 25 73 20 25 73 3a 20 00`

**Decoded Value:** `AL lib: %s %s: `

### C-like Declaration

```c
// Global Variable: s_AL_lib:_%s_%s:_008341ee
// Address:  0x8341ee
// Type:     string
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 4c 20 6c 69 62 3a 20 25 73 20 25 73 3a 20 00
// Decoded value:   AL lib: %s %s: 

const char* s_AL_lib:_%s_%s:_008341ee = "AL lib: %s %s: ";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3f908c` | al_print | — | PARAM | No |
