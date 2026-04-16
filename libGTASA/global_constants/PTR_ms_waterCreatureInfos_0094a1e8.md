# Global `PTR_ms_waterCreatureInfos_0094a1e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a1e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 de 98 00 00 00 00 00`

**Decoded Value:** `0098de20`

### C-like Declaration

```c
// Global Variable: PTR_ms_waterCreatureInfos_0094a1e8
// Address:  0x94a1e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 de 98 00 00 00 00 00
// Decoded value:   0098de20

pointer PTR_ms_waterCreatureInfos_0094a1e8 = 0098de20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7b8284` | WaterCreatureManager_c::Update | WaterCreatureManager_c | READ | No |
| `0x7b8528` | WaterCreatureManager_c::CanAddWaterCreatureAtPos | WaterCreatureManager_c | READ | No |
| `0x7b7130` | WaterCreature_c::Init | WaterCreature_c | READ | No |
| `0x7b751c` | WaterCreature_c::Update | WaterCreature_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98de20` | — | — | — | DATA | No |
