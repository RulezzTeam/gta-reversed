# Global `m_fVolumetricCloudDensity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dfdc` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** clouds.h:75

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: m_fVolumetricCloudDensity
// Address:  0x98dfdc
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  clouds.h:75

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float m_fVolumetricCloudDensity = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951120` | — | — | DATA | No |
| `0x7c4a00` | CClouds::VolumetricCloudsRender | CClouds | WRITE | No |
