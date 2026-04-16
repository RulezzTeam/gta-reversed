# Global `PTR_ms_informFriendsEvents_00950af8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950af8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 64 b0 00 00 00 00 00`

**Decoded Value:** `00b064a0`

### C-like Declaration

```c
// Global Variable: PTR_ms_informFriendsEvents_00950af8
// Address:  0x950af8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 64 b0 00 00 00 00 00
// Decoded value:   00b064a0

pointer PTR_ms_informFriendsEvents_00950af8 = 00b064a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x333ce4` | __cxx_global_array_dtor | — | READ | No |
| `0x541848` | CInformFriendsEventQueue::Flush | CInformFriendsEventQueue | READ | No |
| `0x5418c4` | CInformFriendsEventQueue::Add | CInformFriendsEventQueue | READ | No |
| `0x541a00` | CInformFriendsEventQueue::Process | CInformFriendsEventQueue | READ | No |
| `0x5417d4` | CInformFriendsEventQueue::Init | CInformFriendsEventQueue | READ | No |
| `0x334064` | _GLOBAL__sub_I_Events.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb064a0` | — | — | — | DATA | No |
