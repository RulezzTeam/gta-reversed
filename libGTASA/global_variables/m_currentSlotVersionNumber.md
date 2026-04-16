# Global `m_currentSlotVersionNumber`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd99278` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** GenericGameStorage.h:85

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_currentSlotVersionNumber
// Address:  0xd99278
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.h:85


int m_currentSlotVersionNumber;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94be40` | — | — | DATA | No |
| `0x67fee4` | CRadar::Load | CRadar | READ | No |
| `0x674b70` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674c14` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
