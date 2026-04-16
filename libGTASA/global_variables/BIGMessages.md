# Global `BIGMessages`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9f988` |
| **Type** | `CQueuedMessage[8][4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2304 bytes |

## Comments

**EOL Comment:** messages.h:87

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: BIGMessages
// Address:  0xd9f988
// Type:     CQueuedMessage[8][4]
// Size:     2304 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  messages.h:87


CQueuedMessage[8][4] BIGMessages;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ae48` | — | — | DATA | No |
| `0x76b300` | CMessages::Process | CMessages | PARAM | No |
