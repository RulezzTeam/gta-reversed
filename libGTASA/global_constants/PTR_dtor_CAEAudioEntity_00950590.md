# Global `PTR_~CAEAudioEntity_00950590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950590` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 2f 7f 00 00 00 00 00`

**Decoded Value:** `007f2fa4`

### C-like Declaration

```c
// Global Variable: PTR_~CAEAudioEntity_00950590
// Address:  0x950590
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 2f 7f 00 00 00 00 00
// Decoded value:   007f2fa4

pointer PTR_~CAEAudioEntity_00950590 = 007f2fa4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x339d2c` | _GLOBAL__sub_I_weather.cpp | — | READ | No |
| `0x339da4` | _GLOBAL__sub_I_Explosion.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f2fa4` | CAEAudioEntity::~CAEAudioEntity | — | — | DATA | No |
