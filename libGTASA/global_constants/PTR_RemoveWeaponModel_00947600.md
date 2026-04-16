# Global `PTR_RemoveWeaponModel_00947600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947600` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 b2 69 00 00 00 00 00`

**Decoded Value:** `0069b2b4`

### C-like Declaration

```c
// Global Variable: PTR_RemoveWeaponModel_00947600
// Address:  0x947600
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 b2 69 00 00 00 00 00
// Decoded value:   0069b2b4

pointer PTR_RemoveWeaponModel_00947600 = 0069b2b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32caa4` | CPed::RemoveWeaponModel | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69b2b4` | CPed::RemoveWeaponModel | — | — | DATA | No |
