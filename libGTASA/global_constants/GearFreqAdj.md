# Global `GearFreqAdj`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84e9a4` |
| **Type** | `float[6]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.cpp:4534

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `cd cc cc 3e ae 47 61 3e b8 1e 05 3e 9a 99 99 3d 00 00 00 00 9a 99 99 bd`

### C-like Declaration

```c
// Global Variable: GearFreqAdj
// Address:  0x84e9a4
// Type:     float[6]
// Size:     24 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  AEVehicleAudioEntity.cpp:4534

// Raw bytes (hex): cd cc cc 3e ae 47 61 3e b8 1e 05 3e 9a 99 99 3d 00 00 00 00 9a 99 99 bd

float[6] GearFreqAdj = 0xcdcccc3eae47613e;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x590ef8` | CAEVehicleAudioEntity::GetFreqForPlayerEngineSound | CAEVehicleAudioEntity | DATA | No |
