# Global `PreviousBriefs`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda04c8` |
| **Type** | `CPreviousMessage[20]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 960 bytes |

## Comments

**EOL Comment:** messages.h:95

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PreviousBriefs
// Address:  0xda04c8
// Type:     CPreviousMessage[20]
// Size:     960 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  messages.h:95


CPreviousMessage[20] PreviousBriefs;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 16 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a728` | — | — | DATA | No |
| `0x76b0b8` | CMessages::ClearPreviousBriefArray | CMessages | WRITE | No |
| `0x76b62c` | CMessages::AddToPreviousBriefArray | CMessages | PARAM | No |
| `0x76b640` | CMessages::AddToPreviousBriefArray | CMessages | WRITE | No |
| `0x76b618` | CMessages::AddToPreviousBriefArray | CMessages | DATA | No |
| `0x76b07c` | CMessages::Init | CMessages | WRITE | No |
| `0x6823bc` | SaveBriefs | — | PARAM | No |
| `0x682474` | SaveBriefs | — | PARAM | No |
| `0x6827f0` | LoadBriefs | — | WRITE | No |
| `0x682810` | LoadBriefs | — | PARAM | No |
| `0x68281c` | LoadBriefs | — | PARAM | No |
| `0x68292c` | LoadBriefs | — | WRITE | No |
| `0x76cf80` | CMessages::ClearAllMessagesDisplayedByGame | CMessages | WRITE | No |
| `0x76c260` | CMessages::ReloadPreviousBriefArray | CMessages | READ | No |
| `0x76c26c` | CMessages::ReloadPreviousBriefArray | CMessages | PARAM | No |
