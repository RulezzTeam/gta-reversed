# Global `sfOldFreqLeft`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98540c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** AEWeatherAudioEntity.cpp:55

**Plate Comment:** sfOldFreqLeft

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: sfOldFreqLeft
// Address:  0x98540c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEWeatherAudioEntity.cpp:55

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float sfOldFreqLeft = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x599f00` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | READ | No |
| `0x599f20` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | WRITE | No |
