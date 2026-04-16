# Global `s_SaveGame0.save_008393a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8393a8` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `53 61 76 65 47 61 6d 65 30 2e 73 61 76 65 00`

**Decoded Value:** `SaveGame0.save`

### C-like Declaration

```c
// Global Variable: s_SaveGame0.save_008393a8
// Address:  0x8393a8
// Type:     string
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 53 61 76 65 47 61 6d 65 30 2e 73 61 76 65 00
// Decoded value:   SaveGame0.save

const char* s_SaveGame0.save_008393a8 = "SaveGame0.save";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x95ddd0` | — | — | DATA | No |
| `0x4421b8` | SCCloudSaveStateUpdate | — | PARAM | No |
| `0x442198` | SCCloudSaveStateUpdate | — | PARAM | No |
| `0x442100` | SCCloudSaveStateUpdate | — | PARAM | No |
| `0x441f20` | AddSCCloudWatch | — | PARAM | No |
