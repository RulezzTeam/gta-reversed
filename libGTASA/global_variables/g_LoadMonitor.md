# Global `g_LoadMonitor`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc24b0` |
| **Type** | `CLoadMonitor` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 688 bytes |

## Comments

**EOL Comment:** LoadMonitor.cpp:18

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_LoadMonitor
// Address:  0xcc24b0
// Type:     CLoadMonitor
// Size:     688 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  LoadMonitor.cpp:18


CLoadMonitor g_LoadMonitor;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951ed0` | — | — | DATA | No |
| `0x60c1b0` | CWorld::Process | CWorld | PARAM | No |
| `0x60c55c` | CWorld::Process | CWorld | PARAM | No |
| `0x5d6300` | CGame::Process | CGame | PARAM | No |
| `0x5d65bc` | CGame::Process | CGame | PARAM | No |
| `0x6bd890` | CPedIntelligence::Process | CPedIntelligence | PARAM | No |
| `0x6bd900` | CPedIntelligence::Process | CPedIntelligence | PARAM | No |
| `0x6bdb18` | CPedIntelligence::ProcessAfterProcCol | CPedIntelligence | PARAM | No |
| `0x6bdc00` | CPedIntelligence::ProcessAfterProcCol | CPedIntelligence | PARAM | No |
| `0x6bdc34` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | PARAM | No |
| `0x6bde4c` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | PARAM | No |
| `0x6bd5e4` | CPedIntelligence::ProcessFirst | CPedIntelligence | PARAM | No |
| `0x6bd6cc` | CPedIntelligence::ProcessFirst | CPedIntelligence | PARAM | No |
| `0x334eb8` | _GLOBAL__sub_I_LoadMonitor.cpp | — | WRITE | No |
