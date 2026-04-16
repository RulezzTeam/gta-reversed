# Global `aDriveAnimIdsStdSlow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dda0` |
| **Type** | `AnimationId[4]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** Vehicle.cpp:7291

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `3c 00 00 00 55 00 00 00 56 00 00 00 4e 00 00 00`

### C-like Declaration

```c
// Global Variable: aDriveAnimIdsStdSlow
// Address:  0x98dda0
// Type:     AnimationId[4]
// Size:     16 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.cpp:7291

// Raw bytes (hex): 3c 00 00 00 55 00 00 00 56 00 00 00 4e 00 00 00

AnimationId[4] aDriveAnimIdsStdSlow = 0x3c00000055000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f700` | — | — | DATA | No |
| `0x7afc2c` | CVehicle::ProcessDrivingAnims | CVehicle | READ | No |
