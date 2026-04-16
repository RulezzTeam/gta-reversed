# Global `s_Frontx:_%0.3f,_Fronty:_%0.3f,_Fr_0084f4ba`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84f4ba` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 45 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `46 72 6f 6e 74 78 3a 20 25 30 2e 33 66 2c 20 46 72 6f 6e 74 79 3a 20 25 30 2e 33 66 2c 20 46 72 6f 6e 74 7a 3a 20 25 30 2e 33 66 20 00`

**Decoded Value:** `Frontx: %0.3f, Fronty: %0.3f, Frontz: %0.3f `

### C-like Declaration

```c
// Global Variable: s_Frontx:_%0.3f,_Fronty:_%0.3f,_Fr_0084f4ba
// Address:  0x84f4ba
// Type:     string
// Size:     45 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 46 72 6f 6e 74 78 3a 20 25 30 2e 33 66 2c 20 46 72 6f 6e 74 79 3a 20 25 30 2e 33 66 2c 20 46 72 6f 6e 74 7a 3a 20 25 30 2e 33 66 20 00
// Decoded value:   Frontx: %0.3f, Fronty: %0.3f, Frontz: %0.3f 

const char* s_Frontx:_%0.3f,_Fronty:_%0.3f,_Fr_0084f4ba = "Frontx: %0.3f, Fronty: %0.3f, Frontz: %0.3f ";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5aa8e0` | CCam::Process_Editor | CCam | PARAM | No |
