# Global `AE_MAX_STALL_LONG_SILENT_TIME`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84c5d0` |
| **Type** | `Int32` |
| **Section** | `.rodata` |
| **Base Type** | `sdword` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.cpp:5814

**Plate Comment:** AE_MAX_STALL_LONG_SILENT_TIME

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `9a 01 00 00`

**Decoded Value:** `0x19a`

### C-like Declaration

```c
// Global Variable: AE_MAX_STALL_LONG_SILENT_TIME
// Address:  0x84c5d0
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  AEVehicleAudioEntity.cpp:5814

// Raw bytes (hex): 9a 01 00 00
// Decoded value:   0x19a

sdword AE_MAX_STALL_LONG_SILENT_TIME = 0x19a;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x593410` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | READ | No |
| `0x592850` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | READ | No |
| `0x59227c` | CAEVehicleAudioEntity::ProcessPlayerJet | CAEVehicleAudioEntity | READ | No |
