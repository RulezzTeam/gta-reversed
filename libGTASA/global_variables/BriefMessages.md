# Global `BriefMessages`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda0288` |
| **Type** | `CQueuedMessage[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 576 bytes |

## Comments

**EOL Comment:** messages.h:90

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: BriefMessages
// Address:  0xda0288
// Type:     CQueuedMessage[8]
// Size:     576 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  messages.h:90


CQueuedMessage[8] BriefMessages;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f730` | — | — | DATA | No |
| `0x76be9c` | CMessages::AddMessage | CMessages | PARAM | No |
| `0x76be28` | CMessages::AddMessage | CMessages | PARAM | No |
| `0x76bf00` | CMessages::AddMessageJumpQ | CMessages | PARAM | No |
| `0x76bf64` | CMessages::AddMessageJumpQ | CMessages | PARAM | No |
| `0x76bf1c` | CMessages::AddMessageJumpQ | CMessages | WRITE | No |
| `0x76b3a8` | CMessages::Process | CMessages | PARAM | No |
| `0x76b4bc` | CMessages::Process | CMessages | PARAM | No |
| `0x76c9f8` | CMessages::AddMessageJumpQWithString | CMessages | PARAM | No |
| `0x76cb84` | CMessages::ClearThisPrint | CMessages | PARAM | No |
| `0x76cc98` | CMessages::ClearThisPrint | CMessages | PARAM | No |
| `0x76c468` | CMessages::AddMessageWithNumber | CMessages | PARAM | No |
| `0x76c3d8` | CMessages::AddMessageWithNumber | CMessages | PARAM | No |
| `0x76c540` | CMessages::AddMessageJumpQWithNumber | CMessages | PARAM | No |
| `0x76c7f4` | CMessages::AddMessageWithString | CMessages | PARAM | No |
