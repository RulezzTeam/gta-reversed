# Global `s_CAMERA_0084002b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84002b` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `43 41 4d 45 52 41 00`

**Decoded Value:** `CAMERA`

### C-like Declaration

```c
// Global Variable: s_CAMERA_0084002b
// Address:  0x84002b
// Type:     string
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 43 41 4d 45 52 41 00
// Decoded value:   CAMERA

const char* s_CAMERA_0084002b = "CAMERA";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x98f820` | — | — | DATA | No |
| `0x4c3378` | CCheat::WeaponSlotCheat | CCheat | DATA | No |
| `0x66161c` | CWeaponInfo::FindWeaponFireType | CWeaponInfo | PARAM | No |
