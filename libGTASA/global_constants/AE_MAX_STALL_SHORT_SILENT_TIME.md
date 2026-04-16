# Global `AE_MAX_STALL_SHORT_SILENT_TIME`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84c5c8` |
| **Type** | `Int32` |
| **Section** | `.rodata` |
| **Base Type** | `sdword` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.cpp:5809

**Plate Comment:** AE_MAX_STALL_SHORT_SILENT_TIME

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `af 00 00 00`

**Decoded Value:** `0xaf`

### C-like Declaration

```c
// Global Variable: AE_MAX_STALL_SHORT_SILENT_TIME
// Address:  0x84c5c8
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  AEVehicleAudioEntity.cpp:5809

// Raw bytes (hex): af 00 00 00
// Decoded value:   0xaf

sdword AE_MAX_STALL_SHORT_SILENT_TIME = 0xaf;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x59340c` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | READ | No |
| `0x59284c` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | READ | No |
| `0x592278` | CAEVehicleAudioEntity::ProcessPlayerJet | CAEVehicleAudioEntity | READ | No |
