# Global `MessageIDString`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa8556c` |
| **Type** | `char[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** garages.h:302

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MessageIDString
// Address:  0xa8556c
// Type:     char[8]
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  garages.h:302


char[8] MessageIDString;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 29 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9503e8` | — | — | DATA | No |
| `0x4d9448` | CGarages::PrintMessages | CGarages | PARAM | No |
| `0x4d9498` | CGarages::PrintMessages | CGarages | PARAM | No |
| `0x4d952c` | CGarages::PrintMessages | CGarages | PARAM | No |
| `0x4d9474` | CGarages::PrintMessages | CGarages | WRITE | No |
| `0x4d7974` | CGarages::TriggerMessage | CGarages | PARAM | No |
| `0x4d7990` | CGarages::TriggerMessage | CGarages | PARAM | No |
| `0x61fb5c` | CHud::DrawAfterFade | CHud | READ | No |
| `0x61f854` | CHud::Draw | CHud | READ | No |
| `0x61e004` | CHud::DrawHelpText | CHud | READ | No |
| `0x61dfd4` | CHud::DrawMissionTimers | CHud | READ | No |
| `0x4d5994` | CGarage::Update | CGarage | PARAM | No |
| `0x4d59bc` | CGarage::Update | CGarage | WRITE | No |
| `0x4d6010` | CGarage::Update | CGarage | PARAM | No |
| `0x4d6034` | CGarage::Update | CGarage | WRITE | No |
| `0x4d66f8` | CGarage::Update | CGarage | PARAM | No |
| `0x4d671c` | CGarage::Update | CGarage | WRITE | No |
| `0x4d6934` | CGarage::Update | CGarage | PARAM | No |
| `0x4d6954` | CGarage::Update | CGarage | WRITE | No |
| `0x4d61cc` | CGarage::Update | CGarage | PARAM | No |
| `0x4d61e8` | CGarage::Update | CGarage | WRITE | No |
| `0x4d64f4` | CGarage::Update | CGarage | PARAM | No |
| `0x4d6254` | CGarage::Update | CGarage | PARAM | No |
| `0x4d6598` | CGarage::Update | CGarage | PARAM | No |
| `0x4d50c0` | CGarage::Update | CGarage | PARAM | No |
| `0x4d50e4` | CGarage::Update | CGarage | WRITE | No |
| `0x4d62e0` | CGarage::Update | CGarage | PARAM | No |
| `0x4d6304` | CGarage::Update | CGarage | WRITE | No |
