# Global `PTR_WeaponReload_00946c70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946c70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 8d 59 00 00 00 00 00`

**Decoded Value:** `00598d90`

### C-like Declaration

```c
// Global Variable: PTR_WeaponReload_00946c70
// Address:  0x946c70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 8d 59 00 00 00 00 00
// Decoded value:   00598d90

pointer PTR_WeaponReload_00946c70 = 00598d90;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b784` | CAEWeaponAudioEntity::WeaponReload | CAEWeaponAudioEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x598d90` | CAEWeaponAudioEntity::WeaponReload | — | — | DATA | No |
