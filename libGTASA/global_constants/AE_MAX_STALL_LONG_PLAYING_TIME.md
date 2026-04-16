# Global `AE_MAX_STALL_LONG_PLAYING_TIME`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84c5c0` |
| **Type** | `Int32` |
| **Section** | `.rodata` |
| **Base Type** | `sdword` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.cpp:5810

**Plate Comment:** AE_MAX_STALL_LONG_PLAYING_TIME

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `fa 00 00 00`

**Decoded Value:** `0xfa`

### C-like Declaration

```c
// Global Variable: AE_MAX_STALL_LONG_PLAYING_TIME
// Address:  0x84c5c0
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  AEVehicleAudioEntity.cpp:5810

// Raw bytes (hex): fa 00 00 00
// Decoded value:   0xfa

sdword AE_MAX_STALL_LONG_PLAYING_TIME = 0xfa;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x593410` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | READ | No |
| `0x592850` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | READ | No |
| `0x59227c` | CAEVehicleAudioEntity::ProcessPlayerJet | CAEVehicleAudioEntity | READ | No |
