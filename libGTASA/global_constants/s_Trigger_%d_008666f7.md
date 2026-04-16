# Global `s_Trigger:_%d_008666f7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8666f7` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `54 72 69 67 67 65 72 3a 20 25 64 00`

**Decoded Value:** `Trigger: %d`

### C-like Declaration

```c
// Global Variable: s_Trigger:_%d_008666f7
// Address:  0x8666f7
// Type:     string
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 54 72 69 67 67 65 72 3a 20 25 64 00
// Decoded value:   Trigger: %d

const char* s_Trigger:_%d_008666f7 = "Trigger: %d";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x80bc04` | SecuromStateDisplay | — | PARAM | No |
| `0x80bc50` | SecuromStateDisplay | — | PARAM | No |
