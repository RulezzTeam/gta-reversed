# Global `s_DATA\WEAPON.DAT_00859d63`

| Property | Value |
| -------- | ----- |
| **Address** | `0x859d63` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `44 41 54 41 5c 57 45 41 50 4f 4e 2e 44 41 54 00`

**Decoded Value:** `DATA\\WEAPON.DAT`

### C-like Declaration

```c
// Global Variable: s_DATA\WEAPON.DAT_00859d63
// Address:  0x859d63
// Type:     TerminatedCString
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 44 41 54 41 5c 57 45 41 50 4f 4e 2e 44 41 54 00
// Decoded value:   DATA\WEAPON.DAT

const char* s_DATA\WEAPON.DAT_00859d63 = "DATA\\WEAPON.DAT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x660ee0` | CWeaponInfo::LoadWeaponData | CWeaponInfo | PARAM | No |
