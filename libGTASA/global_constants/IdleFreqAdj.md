# Global `IdleFreqAdj`

| Property | Value |
| -------- | ----- |
| **Address** | `0x84e9bc` |
| **Type** | `float[5][2]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.cpp:4655

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 9a 99 99 3d 33 33 33 3f 9a 99 19 3e cd cc 8c 3f 00 00 80 3e 00 00 a0 3f 47 03 80 3f 9a 99 d9 3f`

### C-like Declaration

```c
// Global Variable: IdleFreqAdj
// Address:  0x84e9bc
// Type:     float[5][2]
// Size:     40 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  AEVehicleAudioEntity.cpp:4655

// Raw bytes (hex): 00 00 00 00 00 00 00 00 9a 99 99 3d 33 33 33 3f 9a 99 19 3e cd cc 8c 3f 00 00 80 3e 00 00 a0 3f 47 03 80 3f 9a 99 d9 3f

float[5][2] IdleFreqAdj = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x591c50` | CAEVehicleAudioEntity::GetFreqForIdle | CAEVehicleAudioEntity | READ | No |
| `0x591008` | CAEVehicleAudioEntity::GetFreqForPlayerEngineSound | CAEVehicleAudioEntity | READ | No |
