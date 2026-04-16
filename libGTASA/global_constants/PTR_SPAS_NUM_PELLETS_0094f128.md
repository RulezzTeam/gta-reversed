# Global `PTR_SPAS_NUM_PELLETS_0094f128`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f128` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 f6 98 00 00 00 00 00`

**Decoded Value:** `0098f6a8`

### C-like Declaration

```c
// Global Variable: PTR_SPAS_NUM_PELLETS_0094f128
// Address:  0x94f128
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 f6 98 00 00 00 00 00
// Decoded value:   0098f6a8

pointer PTR_SPAS_NUM_PELLETS_0094f128 = 0098f6a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x801f2c` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x8020e0` | CWeapon::FireInstantHit | CWeapon | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98f6a8` | — | — | — | DATA | No |
