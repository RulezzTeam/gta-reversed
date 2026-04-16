# Global `WindTabel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985cd8` |
| **Type** | `float[16]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** Entity.cpp:88

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f 00 00 00 3f cd cc 4c 3e 33 33 33 3f cd cc cc 3e 00 00 80 3f 00 00 00 3f 9a 99 99 3e cd cc 4c 3e cd cc cc 3d 33 33 33 3f 9a 99 19 3f 9a 99 99 3e 00 00 80 3f 00 00 00 3f cd cc 4c 3e`

### C-like Declaration

```c
// Global Variable: WindTabel
// Address:  0x985cd8
// Type:     float[16]
// Size:     64 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Entity.cpp:88

// Raw bytes (hex): 00 00 80 3f 00 00 00 3f cd cc 4c 3e 33 33 33 3f cd cc cc 3e 00 00 80 3f 00 00 00 3f 9a 99 99 3e cd cc 4c 3e cd cc cc 3d 33 33 33 3f 9a 99 19 3f 9a 99 99 3e 00 00 80 3f 00 00 00 3f cd cc 4c 3e

float[16] WindTabel = 0x0000803f0000003f;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e248` | — | — | DATA | No |
| `0x48f92c` | CPlantMgr::CalculateWindBending | CPlantMgr | DATA | No |
| `0x48f93c` | CPlantMgr::CalculateWindBending | CPlantMgr | DATA | No |
| `0x5cca78` | CEntity::ModifyMatrixForTreeInWind | CEntity | DATA | No |
| `0x5cca88` | CEntity::ModifyMatrixForTreeInWind | CEntity | DATA | No |
