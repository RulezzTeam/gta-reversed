# Global `AIMWEAPON_RIFLE2_ZOOM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985548` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:1792

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 0c 42`

**Decoded Value:** `35`

### C-like Declaration

```c
// Global Variable: AIMWEAPON_RIFLE2_ZOOM
// Address:  0x985548
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:1792

// Raw bytes (hex): 00 00 0c 42
// Decoded value:   35

float AIMWEAPON_RIFLE2_ZOOM = 35;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c4d8` | — | — | DATA | No |
| `0x5a628c` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a5c6c` | CCam::Process_AimWeapon | CCam | READ | No |
