# Global `s_CamX:_%0.3f_CamY:_%0.3f_CamZ:_%0_0084f494`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84f494` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 38 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `43 61 6d 58 3a 20 25 30 2e 33 66 20 43 61 6d 59 3a 20 25 30 2e 33 66 20 20 43 61 6d 5a 3a 20 20 25 30 2e 33 66 00`

**Decoded Value:** `CamX: %0.3f CamY: %0.3f  CamZ:  %0.3f`

### C-like Declaration

```c
// Global Variable: s_CamX:_%0.3f_CamY:_%0.3f_CamZ:_%0_0084f494
// Address:  0x84f494
// Type:     string
// Size:     38 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 43 61 6d 58 3a 20 25 30 2e 33 66 20 43 61 6d 59 3a 20 25 30 2e 33 66 20 20 43 61 6d 5a 3a 20 20 25 30 2e 33 66 00
// Decoded value:   CamX: %0.3f CamY: %0.3f  CamZ:  %0.3f

const char* s_CamX:_%0.3f_CamY:_%0.3f_CamZ:_%0_0084f494 = "CamX: %0.3f CamY: %0.3f  CamZ:  %0.3f";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5aa8b8` | CCam::Process_Editor | CCam | PARAM | No |
