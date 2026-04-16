# Global `s_LookAT:_%0.3f,_LookAT:_%0.3f,_Lo_0084f4e7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84f4e7` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 45 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4c 6f 6f 6b 41 54 3a 20 25 30 2e 33 66 2c 20 4c 6f 6f 6b 41 54 3a 20 25 30 2e 33 66 2c 20 4c 6f 6f 6b 41 54 3a 20 25 30 2e 33 66 20 00`

**Decoded Value:** `LookAT: %0.3f, LookAT: %0.3f, LookAT: %0.3f `

### C-like Declaration

```c
// Global Variable: s_LookAT:_%0.3f,_LookAT:_%0.3f,_Lo_0084f4e7
// Address:  0x84f4e7
// Type:     string
// Size:     45 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4c 6f 6f 6b 41 54 3a 20 25 30 2e 33 66 2c 20 4c 6f 6f 6b 41 54 3a 20 25 30 2e 33 66 2c 20 4c 6f 6f 6b 41 54 3a 20 25 30 2e 33 66 20 00
// Decoded value:   LookAT: %0.3f, LookAT: %0.3f, LookAT: %0.3f 

const char* s_LookAT:_%0.3f,_LookAT:_%0.3f,_Lo_0084f4e7 = "LookAT: %0.3f, LookAT: %0.3f, LookAT: %0.3f ";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5aa920` | CCam::Process_Editor | CCam | PARAM | No |
