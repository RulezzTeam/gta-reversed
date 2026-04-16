# Global `PTR_Shutdown_0093f7d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f7d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 8c 80 00 00 00 00 00`

**Decoded Value:** `00808cb0`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_0093f7d8
// Address:  0x93f7d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 8c 80 00 00 00 00 00
// Decoded value:   00808cb0

pointer PTR_Shutdown_0093f7d8 = 00808cb0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ce54` | CWeaponEffects::Shutdown | CWeaponEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x808cb0` | CWeaponEffects::Shutdown | — | — | DATA | No |
