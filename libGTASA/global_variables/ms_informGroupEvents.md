# Global `ms_informGroupEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb06560` |
| **Type** | `CInformGroupEvent[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 256 bytes |

## Comments

**EOL Comment:** Events.h:212

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_informGroupEvents
// Address:  0xb06560
// Type:     CInformGroupEvent[8]
// Size:     256 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Events.h:212


CInformGroupEvent[8] ms_informGroupEvents;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f618` | — | — | DATA | No |
| `0x33400c` | __cxx_global_array_dtor.2 | — | READ | No |
| `0x33401c` | __cxx_global_array_dtor.2 | — | PARAM | No |
| `0x334024` | __cxx_global_array_dtor.2 | — | WRITE | No |
| `0x5421c0` | CInformGroupEventQueue::Process | CInformGroupEventQueue | PARAM | No |
| `0x541d60` | CInformGroupEventQueue::Init | CInformGroupEventQueue | READ | No |
| `0x541d6c` | CInformGroupEventQueue::Init | CInformGroupEventQueue | PARAM | No |
| `0x541d74` | CInformGroupEventQueue::Init | CInformGroupEventQueue | WRITE | No |
| `0x541dd4` | CInformGroupEventQueue::Flush | CInformGroupEventQueue | READ | No |
| `0x541de0` | CInformGroupEventQueue::Flush | CInformGroupEventQueue | PARAM | No |
| `0x541de8` | CInformGroupEventQueue::Flush | CInformGroupEventQueue | WRITE | No |
| `0x541e68` | CInformGroupEventQueue::Add | CInformGroupEventQueue | READ | No |
| `0x541f54` | CInformGroupEventQueue::Add | CInformGroupEventQueue | WRITE | No |
| `0x541fa0` | CInformGroupEventQueue::Add | CInformGroupEventQueue | PARAM | No |
| `0x541f98` | CInformGroupEventQueue::Add | CInformGroupEventQueue | WRITE | No |
| `0x3340fc` | _GLOBAL__sub_I_Events.cpp | — | WRITE | No |
