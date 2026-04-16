# Global `FX_SPEED_VARS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ec50` |
| **Type** | `fxSpeedSettings[7]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 112 bytes |

## Comments

**EOL Comment:** PostEffects.cpp:5908

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `9a 99 19 3f 01 00 00 00 04 00 00 00 00 00 00 00 33 33 33 3f 02 00 00 00 04 00 00 00 00 00 00 00 cd cc 4c 3f 03 00 00 00 04 00 00 00 00 00 00 00 66 66 66 3f 03 00 00 00 04 00 00 00 00 00 00 00 7b 14 6e 3f 04 00 00 00 04 00 00 00 01 00 00 00 8f c2 75 3f 04 00 00 00 04 00 00 00 02 00 00 00 00 00 80 3f 05 00 00 00 04 00 00 00 03 00 00 00`

### C-like Declaration

```c
// Global Variable: FX_SPEED_VARS
// Address:  0x98ec50
// Type:     fxSpeedSettings[7]
// Size:     112 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PostEffects.cpp:5908

// Raw bytes (hex): 9a 99 19 3f 01 00 00 00 04 00 00 00 00 00 00 00 33 33 33 3f 02 00 00 00 04 00 00 00 00 00 00 00 cd cc 4c 3f 03 00 00 00 04 00 00 00 00 00 00 00 66 66 66 3f 03 00 00 00 04 00 00 00 00 00 00 00 7b 14 6e 3f 04 00 00 00 04 00 00 00 01 00 00 00 8f c2 75 3f 04 00 00 00 04 00 00 00 02 00 00 00 00 00 80 3f 05 00 00 00 04 00 00 00 03 00 00 00

fxSpeedSettings[7] FX_SPEED_VARS = 0x9a99193f01000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f870` | — | — | DATA | No |
| `0x7d8b9c` | CPostEffects::SpeedFX | CPostEffects | READ | No |
