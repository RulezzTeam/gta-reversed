# Global `m_CarGroups`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd91442` |
| **Type** | `UInt16[34][23]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1564 bytes |

## Comments

**EOL Comment:** Population.h:129

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_CarGroups
// Address:  0xd91442
// Type:     UInt16[34][23]
// Size:     1564 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:129


UInt16[34][23] m_CarGroups;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c700` | — | — | DATA | No |
| `0x49ad80` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x6619cc` | CPopulation::LoadCarGroups | CPopulation | DATA | No |
| `0x661ad4` | CPopulation::LoadCarGroups | CPopulation | WRITE | No |
| `0x661ba0` | CPopulation::LoadCarGroups | CPopulation | DATA | No |
| `0x661b7c` | CPopulation::LoadCarGroups | CPopulation | DATA | No |
