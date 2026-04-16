# Global `PTR_AIMWEAPON_SETTINGS_0094c0d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c0d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 55 98 00 00 00 00 00`

**Decoded Value:** `0098554c`

### C-like Declaration

```c
// Global Variable: PTR_AIMWEAPON_SETTINGS_0094c0d0
// Address:  0x94c0d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 55 98 00 00 00 00 00
// Decoded value:   0098554c

pointer PTR_AIMWEAPON_SETTINGS_0094c0d0 = 0098554c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5a6020` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a61c8` | CCam::Process_AimWeapon | CCam | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98554c` | — | — | — | DATA | No |
