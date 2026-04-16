# Global `AIMWEAPON_DRIVE_CLOSE_ENOUGH`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985540` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:1789

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `c3 b8 32 3e`

**Decoded Value:** `0.1745329`

### C-like Declaration

```c
// Global Variable: AIMWEAPON_DRIVE_CLOSE_ENOUGH
// Address:  0x985540
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:1789

// Raw bytes (hex): c3 b8 32 3e
// Decoded value:   0.1745329

float AIMWEAPON_DRIVE_CLOSE_ENOUGH = 0.1745329;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ba30` | — | — | DATA | No |
| `0x5a6c10` | CCam::Process_AimWeapon | CCam | READ | No |
