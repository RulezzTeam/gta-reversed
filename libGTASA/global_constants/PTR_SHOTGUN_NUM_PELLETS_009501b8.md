# Global `PTR_SHOTGUN_NUM_PELLETS_009501b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9501b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 f6 98 00 00 00 00 00`

**Decoded Value:** `0098f6a4`

### C-like Declaration

```c
// Global Variable: PTR_SHOTGUN_NUM_PELLETS_009501b8
// Address:  0x9501b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 f6 98 00 00 00 00 00
// Decoded value:   0098f6a4

pointer PTR_SHOTGUN_NUM_PELLETS_009501b8 = 0098f6a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x801f30` | CWeapon::FireInstantHit | CWeapon | READ | No |
| `0x8020e4` | CWeapon::FireInstantHit | CWeapon | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98f6a4` | — | — | — | DATA | No |
