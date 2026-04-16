# Global `AIMWEAPON_RIFLE1_ZOOM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985544` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:1791

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 48 42`

**Decoded Value:** `50`

### C-like Declaration

```c
// Global Variable: AIMWEAPON_RIFLE1_ZOOM
// Address:  0x985544
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:1791

// Raw bytes (hex): 00 00 48 42
// Decoded value:   50

float AIMWEAPON_RIFLE1_ZOOM = 50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fef8` | — | — | DATA | No |
| `0x5a5c50` | CCam::Process_AimWeapon | CCam | READ | No |
| `0x5a621c` | CCam::Process_AimWeapon | CCam | READ | No |
