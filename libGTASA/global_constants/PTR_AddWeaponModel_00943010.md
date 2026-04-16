# Global `PTR_AddWeaponModel_00943010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943010` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 b1 69 00 00 00 00 00`

**Decoded Value:** `0069b174`

### C-like Declaration

```c
// Global Variable: PTR_AddWeaponModel_00943010
// Address:  0x943010
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 b1 69 00 00 00 00 00
// Decoded value:   0069b174

pointer PTR_AddWeaponModel_00943010 = 0069b174;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323ec4` | CPed::AddWeaponModel | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69b174` | CPed::AddWeaponModel | — | — | DATA | No |
