# Global `ms_aWeaponNames`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98f6c8` |
| **Type** | `char *[49]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 392 bytes |

## Comments

**EOL Comment:** WeaponInfo.h:281

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `40 ef 85 00 00 00 00 00 cc 54 86 00 00 00 00 00 51 ef 85 00 00 00 00 00 48 ff 83 00 00 00 00 00 6d ff 83 00 00 00 00 00 d9 54 86 00 00 00 00 00 66 ff 83 00 00 00 00 00 e5 54 86 00 00 00 00 00 73 ff 83 00 00 00 00 00 7a ff 83 00 00 00 00 00 6e 00 84 00 00 00 00 00 75 00 84 00 00 00 00 00 ed 54 86 00 00 00 00 00 f3 54 86 00 00 00 00 00 de 24 85 00 00 00 00 00 69 00 84 00 00 00 00 00 e3 ff 83 00 00 00 00 00 f9 54 86 00 00 00 00 00 01 55 86 00 00 00 00 00 37 f7 83 00 00 00 00 00 09 55 86 00 00 00 00 00 13 55 86 00 00 00 00 00 21 55 86 00 00 00 00 00 28 55 86 00 00 00 00 00 38 55 86 00 00 00 00 00 b5 ff 83 00 00 00 00 00 45 55 86 00 00 00 00 00 4d 55 86 00 00 00 00 00 54 55 86 00 00 00 00 00 5e 55 86 00 00 00 00 00 28 f7 83 00 00 00 00 00 c2 ff 83 00 00 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: ms_aWeaponNames
// Address:  0x98f6c8
// Type:     char *[49]
// Size:     392 bytes
// Section:  .data
// Initialized: Yes
// Comment:  WeaponInfo.h:281

// Raw bytes (hex): 40 ef 85 00 00 00 00 00 cc 54 86 00 00 00 00 00 51 ef 85 00 00 00 00 00 48 ff 83 00 00 00 00 00 6d ff 83 00 00 00 00 00 d9 54 86 00 00 00 00 00 66 ff 83 00 00 00 00 00 e5 54 86 00 00 00 00 00 73 ff 83 00 00 00 00 00 7a ff 83 00 00 00 00 00 6e 00 84 00 00 00 00 00 75 00 84 00 00 00 00 00 ed 54 86 00 00 00 00 00 f3 54 86 00 00 00 00 00 de 24 85 00 00 00 00 00 69 00 84 00 00 00 00 00 e3 ff 83 00 00 00 00 00 f9 54 86 00 00 00 00 00 01 55 86 00 00 00 00 00 37 f7 83 00 00 00 00 00 09 55 86 00 00 00 00 00 13 55 86 00 00 00 00 00 21 55 86 00 00 00 00 00 28 55 86 00 00 00 00 00 38 55 86 00 00 00 00 00 b5 ff 83 00 00 00 00 00 45 55 86 00 00 00 00 00 4d 55 86 00 00 00 00 00 54 55 86 00 00 00 00 00 5e 55 86 00 00 00 00 00 28 f7 83 00 00 00 00 00 c2 ff 83 00 00 00 00 00 ...

char *[49] ms_aWeaponNames = 0x40ef850000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dc40` | — | — | DATA | No |
| `0x809c44` | CWeaponInfo::FindWeaponType | CWeaponInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x85ef40` | — | — | — | DATA | No |
