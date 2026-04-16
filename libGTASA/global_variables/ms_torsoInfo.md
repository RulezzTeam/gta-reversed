# Global `ms_torsoInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98c1e4` |
| **Type** | `LimbMovementInfo` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** PedIK.h:67

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `f3 66 5f 3f f3 66 5f bf 50 77 56 3d 92 0a 86 3f 0b be 75 bf c3 b8 b2 3d`

### C-like Declaration

```c
// Global Variable: ms_torsoInfo
// Address:  0x98c1e4
// Type:     LimbMovementInfo
// Size:     24 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PedIK.h:67

// Raw bytes (hex): f3 66 5f 3f f3 66 5f bf 50 77 56 3d 92 0a 86 3f 0b be 75 bf c3 b8 b2 3d

LimbMovementInfo ms_torsoInfo = 0xf3665f3ff3665fbf;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b7c8` | — | — | DATA | No |
| `0x6b487c` | CPedIK::PointGunInDirection | CPedIK | READ | No |
| `0x6b47d4` | CPedIK::PointGunInDirection | CPedIK | READ | No |
