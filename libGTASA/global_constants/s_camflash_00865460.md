# Global `s_camflash_00865460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x865460` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 61 6d 66 6c 61 73 68 00`

**Decoded Value:** `camflash`

### C-like Declaration

```c
// Global Variable: s_camflash_00865460
// Address:  0x865460
// Type:     TerminatedCString
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 61 6d 66 6c 61 73 68 00
// Decoded value:   camflash

const char* s_camflash_00865460 = "camflash";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x803dbc` | CWeapon::TakePhotograph | CWeapon | PARAM | No |
