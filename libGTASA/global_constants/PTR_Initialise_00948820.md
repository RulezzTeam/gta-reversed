# Global `PTR_Initialise_00948820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948820` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c 99 57 00 00 00 00 00`

**Decoded Value:** `0057992c`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_00948820
// Address:  0x948820
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c 99 57 00 00 00 00 00
// Decoded value:   0057992c

pointer PTR_Initialise_00948820 = 0057992c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32eee4` | CAEPedWeaponAudioEntity::Initialise | CAEPedWeaponAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x57992c` | CAEPedWeaponAudioEntity::Initialise | — | — | DATA | No |
