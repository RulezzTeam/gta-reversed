# Global `fWindRatioLowerRange`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9853d8` |
| **Type** | `float[3][2]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** AEWeatherAudioEntity.cpp:59

**Plate Comment:** fWindRatioLowerRange

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 9a 99 99 3e cd cc cc 3e 47 03 80 3f 00 00 00 3f`

### C-like Declaration

```c
// Global Variable: fWindRatioLowerRange
// Address:  0x9853d8
// Type:     float[3][2]
// Size:     24 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEWeatherAudioEntity.cpp:59

// Raw bytes (hex): 00 00 00 00 00 00 00 00 9a 99 99 3e cd cc cc 3e 47 03 80 3f 00 00 00 3f

float[3][2] fWindRatioLowerRange = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x599d88` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | PARAM | No |
