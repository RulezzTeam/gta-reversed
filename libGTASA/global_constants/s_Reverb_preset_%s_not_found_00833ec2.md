# Global `s_Reverb_preset_'%s'_not_found_00833ec2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833ec2` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 30 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `52 65 76 65 72 62 20 70 72 65 73 65 74 20 27 25 73 27 20 6e 6f 74 20 66 6f 75 6e 64 0a 00`

**Decoded Value:** `Reverb preset '%s' not found `

### C-like Declaration

```c
// Global Variable: s_Reverb_preset_'%s'_not_found_00833ec2
// Address:  0x833ec2
// Type:     string
// Size:     30 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 52 65 76 65 72 62 20 70 72 65 73 65 74 20 27 25 73 27 20 6e 6f 74 20 66 6f 75 6e 64 0a 00
// Decoded value:   Reverb preset '%s' not found


const char* s_Reverb_preset_'%s'_not_found_00833ec2 = "Reverb preset '%s' not found\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4068bc` | LoadReverbPreset | — | PARAM | No |
