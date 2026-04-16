# Global `sfWindOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcb65f0` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** AEWeatherAudioEntity.cpp:52

**Plate Comment:** sfWindOffset

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: sfWindOffset
// Address:  0xcb65f0
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEWeatherAudioEntity.cpp:52


float sfWindOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x599e28` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | WRITE | No |
