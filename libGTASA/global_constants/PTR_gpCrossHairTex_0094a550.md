# Global `PTR_gpCrossHairTex_0094a550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a550` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 b0 e2 00 00 00 00 00`

**Decoded Value:** `00e2b0c8`

### C-like Declaration

```c
// Global Variable: PTR_gpCrossHairTex_0094a550
// Address:  0x94a550
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 b0 e2 00 00 00 00 00
// Decoded value:   00e2b0c8

pointer PTR_gpCrossHairTex_0094a550 = 00e2b0c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x808c64` | CWeaponEffects::Init | CWeaponEffects | READ | No |
| `0x808cdc` | CWeaponEffects::Shutdown | CWeaponEffects | READ | No |
| `0x80990c` | CWeaponEffects::Render | CWeaponEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2b0c8` | — | — | — | DATA | No |
