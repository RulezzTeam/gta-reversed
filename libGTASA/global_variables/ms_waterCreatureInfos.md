# Global `ms_waterCreatureInfos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98de20` |
| **Type** | `WaterCreatureInfo_t[7]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 336 bytes |

## Comments

**EOL Comment:** WaterCreatures.h:210

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `7c 62 98 00 00 00 00 00 01 14 00 00 00 00 80 40 00 00 20 41 00 00 00 3f 00 00 40 40 00 00 80 3f 00 00 60 40 cd cc cc 3d 0a d7 a3 3b 00 00 00 41 80 62 98 00 00 00 00 00 01 14 00 00 00 00 80 40 00 00 20 41 00 00 00 3f 00 00 40 40 00 00 80 3f 00 00 60 40 cd cc cc 3d 0a d7 a3 3b 00 00 00 41 84 62 98 00 00 00 00 00 01 14 00 00 00 00 80 40 00 00 20 41 00 00 00 3f 00 00 40 40 00 00 80 3f 00 00 60 40 cd cc cc 3d 0a d7 a3 3b 00 00 00 41 78 62 98 00 00 00 00 00 0a 19 00 00 00 00 00 00 00 00 a0 41 00 00 00 3f 00 00 a0 40 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 7a 62 98 00 00 00 00 00 0a 19 00 00 00 00 00 00 00 00 a0 41 00 00 00 3f 00 00 a0 40 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 88 62 98 00 00 00 00 00 01 02 00 00 00 00 c0 40 ...`

### C-like Declaration

```c
// Global Variable: ms_waterCreatureInfos
// Address:  0x98de20
// Type:     WaterCreatureInfo_t[7]
// Size:     336 bytes
// Section:  .data
// Initialized: Yes
// Comment:  WaterCreatures.h:210

// Raw bytes (hex): 7c 62 98 00 00 00 00 00 01 14 00 00 00 00 80 40 00 00 20 41 00 00 00 3f 00 00 40 40 00 00 80 3f 00 00 60 40 cd cc cc 3d 0a d7 a3 3b 00 00 00 41 80 62 98 00 00 00 00 00 01 14 00 00 00 00 80 40 00 00 20 41 00 00 00 3f 00 00 40 40 00 00 80 3f 00 00 60 40 cd cc cc 3d 0a d7 a3 3b 00 00 00 41 84 62 98 00 00 00 00 00 01 14 00 00 00 00 80 40 00 00 20 41 00 00 00 3f 00 00 40 40 00 00 80 3f 00 00 60 40 cd cc cc 3d 0a d7 a3 3b 00 00 00 41 78 62 98 00 00 00 00 00 0a 19 00 00 00 00 00 00 00 00 a0 41 00 00 00 3f 00 00 a0 40 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 7a 62 98 00 00 00 00 00 0a 19 00 00 00 00 00 00 00 00 a0 41 00 00 00 3f 00 00 a0 40 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 88 62 98 00 00 00 00 00 01 02 00 00 00 00 c0 40 ...

WaterCreatureInfo_t[7] ms_waterCreatureInfos = 0x7c62980000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a1e8` | — | — | DATA | No |
| `0x7b713c` | WaterCreature_c::Init | WaterCreature_c | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98627c` | — | — | — | DATA | No |
