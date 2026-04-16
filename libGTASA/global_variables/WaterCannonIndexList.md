# Global `WaterCannonIndexList`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe21620` |
| **Type** | `RwImVertexIndex[18]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 36 bytes |

## Comments

**EOL Comment:** watercannon.cpp:39

**Plate Comment:** WaterCannonIndexList

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: WaterCannonIndexList
// Address:  0xe21620
// Type:     RwImVertexIndex[18]
// Size:     36 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  watercannon.cpp:39


RwImVertexIndex[18] WaterCannonIndexList;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f0270` | CWaterCannons::Init | CWaterCannons | WRITE | No |
| `0x7f02ac` | CWaterCannons::Init | CWaterCannons | WRITE | No |
| `0x7f02f4` | CWaterCannons::Init | CWaterCannons | WRITE | No |
| `0x7f048c` | CWaterCannons::UpdateOne | CWaterCannons | WRITE | No |
| `0x7f015c` | CWaterCannon::Render | CWaterCannon | PARAM | No |
| `0x7ef52c` | CWaterCannon::Init | CWaterCannon | WRITE | No |
