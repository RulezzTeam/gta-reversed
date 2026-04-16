# Global `s_carplate_00863526`

| Property | Value |
| -------- | ----- |
| **Address** | `0x863526` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 61 72 70 6c 61 74 65 00`

**Decoded Value:** `carplate`

### C-like Declaration

```c
// Global Variable: s_carplate_00863526
// Address:  0x863526
// Type:     string
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 61 72 70 6c 61 74 65 00
// Decoded value:   carplate

const char* s_carplate_00863526 = "carplate";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c8ef4` | SetCarPlateMatCB | — | PARAM | No |
| `0x7c8fe4` | SetCarPlateMatAfterUpgradeCB | — | PARAM | No |
