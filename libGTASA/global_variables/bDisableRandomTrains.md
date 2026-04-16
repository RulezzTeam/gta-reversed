# Global `bDisableRandomTrains`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb2fe9` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** train.h:162

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bDisableRandomTrains
// Address:  0xdb2fe9
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  train.h:162


bool bDisableRandomTrains;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d3c8` | — | — | DATA | No |
| `0x7a3ec4` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a2fa0` | CTrain::DisableRandomTrains | CTrain | WRITE | No |
| `0x67a008` | CPools::LoadVehiclePool | CPools | PARAM | No |
| `0x679820` | CPools::SaveVehiclePool | CPools | PARAM | No |
| `0x7a05b8` | CTrain::InitTrains | CTrain | WRITE | No |
