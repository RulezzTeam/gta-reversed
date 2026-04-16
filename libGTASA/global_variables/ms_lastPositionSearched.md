# Global `ms_lastPositionSearched`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc8d7e0` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ModelInfo.h:106

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_lastPositionSearched
// Address:  0xc8d7e0
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ModelInfo.h:106


sdword ms_lastPositionSearched;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b710` | — | — | DATA | No |
| `0x560dd8` | GetModelFromName | — | WRITE | No |
| `0x561114` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | WRITE | No |
| `0x55c6ec` | CModelInfo::GetModelInfo | CModelInfo | READ | No |
| `0x55c774` | CModelInfo::GetModelInfo | CModelInfo | WRITE | No |
| `0x55c800` | CModelInfo::GetModelInfoUInt16 | CModelInfo | READ | No |
| `0x55c898` | CModelInfo::GetModelInfoUInt16 | CModelInfo | WRITE | No |
| `0x55c8a8` | CModelInfo::GetModelInfoUInt16 | CModelInfo | WRITE | No |
