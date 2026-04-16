# Global `ms_informFriendsEvents`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb064a0` |
| **Type** | `CInformFriendsEvent[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 192 bytes |

## Comments

**EOL Comment:** Events.h:159

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_informFriendsEvents
// Address:  0xb064a0
// Type:     CInformFriendsEvent[8]
// Size:     192 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Events.h:159


CInformFriendsEvent[8] ms_informFriendsEvents;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950af8` | — | — | DATA | No |
| `0x333e4c` | __cxx_global_array_dtor | — | READ | No |
| `0x333e5c` | __cxx_global_array_dtor | — | PARAM | No |
| `0x333e64` | __cxx_global_array_dtor | — | WRITE | No |
| `0x541854` | CInformFriendsEventQueue::Flush | CInformFriendsEventQueue | READ | No |
| `0x541860` | CInformFriendsEventQueue::Flush | CInformFriendsEventQueue | PARAM | No |
| `0x541868` | CInformFriendsEventQueue::Flush | CInformFriendsEventQueue | WRITE | No |
| `0x5418e0` | CInformFriendsEventQueue::Add | CInformFriendsEventQueue | READ | No |
| `0x541984` | CInformFriendsEventQueue::Add | CInformFriendsEventQueue | WRITE | No |
| `0x541990` | CInformFriendsEventQueue::Add | CInformFriendsEventQueue | PARAM | No |
| `0x541a18` | CInformFriendsEventQueue::Process | CInformFriendsEventQueue | READ | No |
| `0x541a4c` | CInformFriendsEventQueue::Process | CInformFriendsEventQueue | READ | No |
| `0x541a58` | CInformFriendsEventQueue::Process | CInformFriendsEventQueue | PARAM | No |
| `0x541a60` | CInformFriendsEventQueue::Process | CInformFriendsEventQueue | WRITE | No |
| `0x5417e0` | CInformFriendsEventQueue::Init | CInformFriendsEventQueue | READ | No |
| `0x5417ec` | CInformFriendsEventQueue::Init | CInformFriendsEventQueue | PARAM | No |
| `0x5417f4` | CInformFriendsEventQueue::Init | CInformFriendsEventQueue | WRITE | No |
| `0x334084` | _GLOBAL__sub_I_Events.cpp | — | WRITE | No |
