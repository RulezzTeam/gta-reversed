# Global `RandomPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81278` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** conversations.cpp:718

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RandomPed
// Address:  0xa81278
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  conversations.cpp:718


sdword RandomPed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c6e78` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
| `0x4c6e8c` | CPedToPlayerConversations::Update | CPedToPlayerConversations | WRITE | No |
