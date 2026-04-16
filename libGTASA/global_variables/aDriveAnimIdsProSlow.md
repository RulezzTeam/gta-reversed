# Global `aDriveAnimIdsProSlow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ddc0` |
| **Type** | `AnimationId[4]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:7293

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `3f 00 00 00 59 00 00 00 5a 00 00 00 50 00 00 00`

### C-like Declaration

```c
// Global Variable: aDriveAnimIdsProSlow
// Address:  0x98ddc0
// Type:     AnimationId[4]
// Size:     16 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.cpp:7293

// Raw bytes (hex): 3f 00 00 00 59 00 00 00 5a 00 00 00 50 00 00 00

AnimationId[4] aDriveAnimIdsProSlow = 0x3f00000059000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d110` | — | — | DATA | No |
| `0x7afc2c` | CVehicle::ProcessDrivingAnims | CVehicle | READ | No |
