# Global `PTR_ClearPlayerWeaponMode_00944160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944160` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 81 5b 00 00 00 00 00`

**Decoded Value:** `005b81dc`

### C-like Declaration

```c
// Global Variable: PTR_ClearPlayerWeaponMode_00944160
// Address:  0x944160
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 81 5b 00 00 00 00 00
// Decoded value:   005b81dc

pointer PTR_ClearPlayerWeaponMode_00944160 = 005b81dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326164` | CCamera::ClearPlayerWeaponMode | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5b81dc` | CCamera::ClearPlayerWeaponMode | — | — | DATA | No |
