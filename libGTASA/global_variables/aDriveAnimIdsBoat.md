# Global `aDriveAnimIdsBoat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dd60` |
| **Type** | `AnimationId[4]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:7287

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `51 00 00 00 52 00 00 00 53 00 00 00 54 00 00 00`

### C-like Declaration

```c
// Global Variable: aDriveAnimIdsBoat
// Address:  0x98dd60
// Type:     AnimationId[4]
// Size:     16 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.cpp:7287

// Raw bytes (hex): 51 00 00 00 52 00 00 00 53 00 00 00 54 00 00 00

AnimationId[4] aDriveAnimIdsBoat = 0x5100000052000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c328` | — | — | DATA | No |
| `0x7afc2c` | CVehicle::ProcessDrivingAnims | CVehicle | READ | No |
| `0x7afd98` | CVehicle::ProcessDrivingAnims | CVehicle | READ | No |
