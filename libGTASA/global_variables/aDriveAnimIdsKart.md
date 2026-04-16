# Global `aDriveAnimIdsKart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dde0` |
| **Type** | `AnimationId[4]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:7295

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `5f 00 00 00 60 00 00 00 61 00 00 00 62 00 00 00`

### C-like Declaration

```c
// Global Variable: aDriveAnimIdsKart
// Address:  0x98dde0
// Type:     AnimationId[4]
// Size:     16 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.cpp:7295

// Raw bytes (hex): 5f 00 00 00 60 00 00 00 61 00 00 00 62 00 00 00

AnimationId[4] aDriveAnimIdsKart = 0x5f00000060000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9505d0` | — | — | DATA | No |
| `0x7afc2c` | CVehicle::ProcessDrivingAnims | CVehicle | READ | No |
