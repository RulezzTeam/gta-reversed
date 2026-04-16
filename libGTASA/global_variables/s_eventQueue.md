# Global `s_eventQueue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b6108` |
| **Type** | `NVEventQueue` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 6312 bytes |

## Comments

**EOL Comment:** nv_event.cpp:121

**Plate Comment:** s_eventQueue

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_eventQueue
// Address:  0x9b6108
// Type:     NVEventQueue
// Size:     6312 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_event.cpp:121


NVEventQueue s_eventQueue;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 15 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42b054` | NVLowMemory | — | READ | No |
| `0x42ae84` | NVEventQuitAndWait | — | READ | No |
| `0x42af14` | NVEventResumeEvent | — | READ | No |
| `0x42afb4` | NVEventPauseEvent | — | READ | No |
| `0x429ff4` | NVEventJNIInit | — | WRITE | No |
| `0x427d18` | scanForEvents | — | READ | No |
| `0x427dcc` | scanForEvents | — | READ | No |
| `0x41eb44` | NVEventGetNextEvent | — | READ | No |
| `0x41eb98` | NVEventGetNextEvent | — | READ | No |
| `0x4350b0` | NVEventInsertNewest | — | READ | No |
| `0x43513c` | NVEventInsertNewest | — | WRITE | No |
| `0x4351ec` | NVEventInsertNewest | — | READ | No |
| `0x435278` | NVEventInsertNewest | — | WRITE | No |
| `0x435154` | NVEventInsertNewest | — | READ | No |
| `0x4351e0` | NVEventInsertNewest | — | WRITE | No |
