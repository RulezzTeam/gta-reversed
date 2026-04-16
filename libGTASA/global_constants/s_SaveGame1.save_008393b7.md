# Global `s_SaveGame1.save_008393b7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8393b7` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `53 61 76 65 47 61 6d 65 31 2e 73 61 76 65 00`

**Decoded Value:** `SaveGame1.save`

### C-like Declaration

```c
// Global Variable: s_SaveGame1.save_008393b7
// Address:  0x8393b7
// Type:     string
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 53 61 76 65 47 61 6d 65 31 2e 73 61 76 65 00
// Decoded value:   SaveGame1.save

const char* s_SaveGame1.save_008393b7 = "SaveGame1.save";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95ddd8` | — | — | DATA | No |
| `0x4422e8` | SCCloudSaveStateUpdate | — | PARAM | No |
| `0x4422c8` | SCCloudSaveStateUpdate | — | PARAM | No |
| `0x442230` | SCCloudSaveStateUpdate | — | PARAM | No |
| `0x441f28` | AddSCCloudWatch | — | PARAM | No |
