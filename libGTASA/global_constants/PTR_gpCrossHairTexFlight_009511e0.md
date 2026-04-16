# Global `PTR_gpCrossHairTexFlight_009511e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9511e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 b0 e2 00 00 00 00 00`

**Decoded Value:** `00e2b0d0`

### C-like Declaration

```c
// Global Variable: PTR_gpCrossHairTexFlight_009511e0
// Address:  0x9511e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 b0 e2 00 00 00 00 00
// Decoded value:   00e2b0d0

pointer PTR_gpCrossHairTexFlight_009511e0 = 00e2b0d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x808c84` | CWeaponEffects::Init | CWeaponEffects | READ | No |
| `0x808cc0` | CWeaponEffects::Shutdown | CWeaponEffects | READ | No |
| `0x80901c` | CWeaponEffects::Render | CWeaponEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2b0d0` | — | — | — | DATA | No |
