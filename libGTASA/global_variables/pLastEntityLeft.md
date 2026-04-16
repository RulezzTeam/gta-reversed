# Global `pLastEntityLeft`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcb65e0` |
| **Type** | `CEntity *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** AEWeatherAudioEntity.cpp:333

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pLastEntityLeft
// Address:  0xcb65e0
// Type:     CEntity *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEWeatherAudioEntity.cpp:333


CEntity * pLastEntityLeft;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x59a0ec` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | READ | No |
| `0x59a604` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | WRITE | No |
