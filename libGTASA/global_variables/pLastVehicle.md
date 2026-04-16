# Global `pLastVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa81270` |
| **Type** | `CVehicle *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** conversations.cpp:695

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pLastVehicle
// Address:  0xa81270
// Type:     CVehicle *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  conversations.cpp:695


CVehicle * pLastVehicle;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c6ce8` | CPedToPlayerConversations::Update | CPedToPlayerConversations | WRITE | No |
| `0x4c6ce4` | CPedToPlayerConversations::Update | CPedToPlayerConversations | PARAM | No |
| `0x4c70d8` | CPedToPlayerConversations::Update | CPedToPlayerConversations | READ | No |
