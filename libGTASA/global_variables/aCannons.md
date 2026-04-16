# Global `aCannons`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe20880` |
| **Type** | `CWaterCannon[3]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 3048 bytes |

## Comments

**EOL Comment:** watercannon.h:61

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aCannons
// Address:  0xe20880
// Type:     CWaterCannon[3]
// Size:     3048 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  watercannon.h:61


CWaterCannon[3] aCannons;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950e30` | — | — | DATA | No |
| `0x7f0250` | CWaterCannons::Init | CWaterCannons | WRITE | No |
| `0x7f0268` | CWaterCannons::Init | CWaterCannons | PARAM | No |
| `0x7f0358` | CWaterCannons::UpdateOne | CWaterCannons | READ | No |
| `0x7f0444` | CWaterCannons::UpdateOne | CWaterCannons | WRITE | No |
| `0x7f04e8` | CWaterCannons::Update | CWaterCannons | READ | No |
| `0x7f04f4` | CWaterCannons::Update | CWaterCannons | PARAM | No |
| `0x7f0560` | CWaterCannons::Render | CWaterCannons | READ | No |
| `0x7f056c` | CWaterCannons::Render | CWaterCannons | PARAM | No |
