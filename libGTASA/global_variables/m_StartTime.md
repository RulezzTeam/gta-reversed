# Global `m_StartTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81264` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** conversations.h:148

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_StartTime
// Address:  0xa81264
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  conversations.h:148


dword m_StartTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94edb8` | — | — | DATA | No |
| `0x4c76f8` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c7694` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c76dc` | CPedToPlayerConversations::Update | CPedToPlayerConversations | WRITE | No |
| `0x4c759c` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c7a5c` | CPedToPlayerConversations::Update | CPedToPlayerConversations | WRITE | No |
| `0x4c7de0` | CPedToPlayerConversations::Update | CPedToPlayerConversations | WRITE | No |
