# Global `m_nNumCarsInGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd91ad0` |
| **Type** | `Int16[34]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 68 bytes |

## Comments

**EOL Comment:** Population.h:131

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nNumCarsInGroup
// Address:  0xd91ad0
// Type:     Int16[34]
// Size:     68 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:131


Int16[34] m_nNumCarsInGroup;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b660` | — | — | DATA | No |
| `0x49ad70` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x661b14` | CPopulation::LoadCarGroups | CPopulation | WRITE | No |
| `0x4b028c` | CCarCtrl::ChooseCarModelToLoad | CCarCtrl | DATA | No |
