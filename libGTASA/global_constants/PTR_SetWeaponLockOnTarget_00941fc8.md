# Global `PTR_SetWeaponLockOnTarget_00941fc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941fc8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec f3 69 00 00 00 00 00`

**Decoded Value:** `0069f3ec`

### C-like Declaration

```c
// Global Variable: PTR_SetWeaponLockOnTarget_00941fc8
// Address:  0x941fc8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec f3 69 00 00 00 00 00
// Decoded value:   0069f3ec

pointer PTR_SetWeaponLockOnTarget_00941fc8 = 0069f3ec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321e34` | CPed::SetWeaponLockOnTarget | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69f3ec` | CPed::SetWeaponLockOnTarget | — | — | DATA | No |
