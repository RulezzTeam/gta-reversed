# Global `PTR_m_VolumetricCloudsUsedNum_00951348`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951348` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c 4d dc 00 00 00 00 00`

**Decoded Value:** `00dc4d1c`

### C-like Declaration

```c
// Global Variable: PTR_m_VolumetricCloudsUsedNum_00951348
// Address:  0x951348
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c 4d dc 00 00 00 00 00
// Decoded value:   00dc4d1c

pointer PTR_m_VolumetricCloudsUsedNum_00951348 = 00dc4d1c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c4a08` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x7c4a2c` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x7c4d2c` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x7c5128` | CClouds::VolumetricCloudsRender | CClouds | READ | No |
| `0x7c454c` | CClouds::VolumetricClouds_GetFirstFreeSlot | CClouds | READ | No |
| `0x7c4640` | CClouds::VolumetricClouds_Create | CClouds | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc4d1c` | — | — | — | DATA | No |
