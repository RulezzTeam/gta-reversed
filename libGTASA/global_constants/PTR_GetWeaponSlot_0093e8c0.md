# Global `PTR_GetWeaponSlot_0093e8c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e8c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c b7 69 00 00 00 00 00`

**Decoded Value:** `0069b78c`

### C-like Declaration

```c
// Global Variable: PTR_GetWeaponSlot_0093e8c0
// Address:  0x93e8c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c b7 69 00 00 00 00 00
// Decoded value:   0069b78c

pointer PTR_GetWeaponSlot_0093e8c0 = 0069b78c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b024` | CPed::GetWeaponSlot | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69b78c` | CPed::GetWeaponSlot | — | — | DATA | No |
