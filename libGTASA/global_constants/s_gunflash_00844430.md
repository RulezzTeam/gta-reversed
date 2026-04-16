# Global `s_gunflash_00844430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x844430` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `67 75 6e 66 6c 61 73 68 00`

**Decoded Value:** `gunflash`

### C-like Declaration

```c
// Global Variable: s_gunflash_00844430
// Address:  0x844430
// Type:     TerminatedCString
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 67 75 6e 66 6c 61 73 68 00
// Decoded value:   gunflash

const char* s_gunflash_00844430 = "gunflash";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7b3d0c` | CVehicle::DoPlaneGunFireFX | CVehicle | PARAM | No |
| `0x7b3e30` | CVehicle::DoPlaneGunFireFX | CVehicle | PARAM | No |
| `0x69b1e4` | CPed::AddWeaponModel | CPed | PARAM | No |
| `0x560bd0` | CWeaponModelInfo::SetClump | CWeaponModelInfo | PARAM | No |
| `0x5366dc` | Fx_c::TriggerGunshot | Fx_c | PARAM | No |
