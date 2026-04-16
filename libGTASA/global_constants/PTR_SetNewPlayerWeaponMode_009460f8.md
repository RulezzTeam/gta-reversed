# Global `PTR_SetNewPlayerWeaponMode_009460f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9460f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c f2 5b 00 00 00 00 00`

**Decoded Value:** `005bf27c`

### C-like Declaration

```c
// Global Variable: PTR_SetNewPlayerWeaponMode_009460f8
// Address:  0x9460f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c f2 5b 00 00 00 00 00
// Decoded value:   005bf27c

pointer PTR_SetNewPlayerWeaponMode_009460f8 = 005bf27c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a094` | CCamera::SetNewPlayerWeaponMode | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf27c` | CCamera::SetNewPlayerWeaponMode | — | — | DATA | No |
