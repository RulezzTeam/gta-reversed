# Global `fWindRatioUpperRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9853f0` |
| **Type** | `float[3][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** AEWeatherAudioEntity.cpp:63

**Plate Comment:** fWindRatioUpperRange

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 3f 9a 99 99 3e 00 00 80 3f 47 03 80 3f 00 00 80 3f`

### C-like Declaration

```c
// Global Variable: fWindRatioUpperRange
// Address:  0x9853f0
// Type:     float[3][2]
// Size:     24 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEWeatherAudioEntity.cpp:63

// Raw bytes (hex): 00 00 00 00 00 00 00 3f 9a 99 99 3e 00 00 80 3f 47 03 80 3f 00 00 80 3f

float[3][2] fWindRatioUpperRange = 0x000000000000003f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x599da0` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | PARAM | No |
