# Global `s_NextDummyEngineSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcb6420` |
| **Type** | `Int16` |
| **Section** | `.bss` |
| **Base Type** | `sword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** AEVehicleAudioEntity.h:332

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_NextDummyEngineSlot
// Address:  0xcb6420
// Type:     Int16
// Base type: sword
// Size:     2 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEVehicleAudioEntity.h:332


sword s_NextDummyEngineSlot;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ade8` | — | — | DATA | No |
| `0x6594e4` | CAEVehicleAudioEntity::StaticInitialise | CAEVehicleAudioEntity | WRITE | No |
| `0x588e98` | CAEVehicleAudioEntity::RequestBankSlot | CAEVehicleAudioEntity | READ | No |
| `0x589098` | CAEVehicleAudioEntity::RequestBankSlot | CAEVehicleAudioEntity | WRITE | No |
| `0x6589e8` | CAudioEngine::Initialise | CAudioEngine | WRITE | No |
