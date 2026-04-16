# Global `PTR_aWeaponInfo_0094fdc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fdc8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc b0 e2 00 00 00 00 00`

**Decoded Value:** `00e2b0fc`

### C-like Declaration

```c
// Global Variable: PTR_aWeaponInfo_0094fdc8
// Address:  0x94fdc8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc b0 e2 00 00 00 00 00
// Decoded value:   00e2b0fc

pointer PTR_aWeaponInfo_0094fdc8 = 00e2b0fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x809be8` | CWeaponInfo::GetWeaponInfo | CWeaponInfo | READ | No |
| `0x660e24` | CWeaponInfo::Initialise | CWeaponInfo | READ | No |
| `0x661258` | CWeaponInfo::LoadWeaponData | CWeaponInfo | READ | No |
| `0x66133c` | CWeaponInfo::LoadWeaponData | CWeaponInfo | READ | No |
| `0x661494` | CWeaponInfo::LoadWeaponData | CWeaponInfo | READ | No |
| `0x6614c4` | CWeaponInfo::LoadWeaponData | CWeaponInfo | READ | No |
| `0x661480` | CWeaponInfo::LoadWeaponData | CWeaponInfo | READ | No |
| `0x661454` | CWeaponInfo::LoadWeaponData | CWeaponInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe2b0fc` | — | — | — | DATA | No |
