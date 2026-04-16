# Global `aAlphaFade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dfc4` |
| **Type** | `float[5]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 20 bytes |

## Comments

**EOL Comment:** WaterLevel.cpp:4714

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc cc 3e 00 00 80 3f cd cc 4c 3e 00 00 80 3f cd cc cc 3e`

### C-like Declaration

```c
// Global Variable: aAlphaFade
// Address:  0x98dfc4
// Type:     float[5]
// Size:     20 bytes
// Section:  .data
// Initialized: Yes
// Comment:  WaterLevel.cpp:4714

// Raw bytes (hex): cd cc cc 3e 00 00 80 3f cd cc 4c 3e 00 00 80 3f cd cc cc 3e

float[5] aAlphaFade = 0xcdcccc3e0000803f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b170` | — | — | DATA | No |
| `0x7bfc20` | CWaterLevel::RenderWakeSegment | CWaterLevel | READ | No |
