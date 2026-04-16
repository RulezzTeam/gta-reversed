# Global `sbWindOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985408` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** AEWeatherAudioEntity.cpp:53

**Plate Comment:** sbWindOffset

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: sbWindOffset
// Address:  0x985408
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEWeatherAudioEntity.cpp:53

// Raw bytes (hex): 01
// Decoded value:   True

bool sbWindOffset = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x599de0` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | READ | No |
| `0x599df0` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | WRITE | No |
