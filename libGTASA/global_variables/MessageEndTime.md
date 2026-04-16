# Global `MessageEndTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa85568` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** garages.h:301

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MessageEndTime
// Address:  0xa85568
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  garages.h:301


dword MessageEndTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 23 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951960` | — | — | DATA | No |
| `0x4d3e40` | CGarages::Init | CGarages | WRITE | No |
| `0x4da308` | CGarages::PlayerArrestedOrDied | CGarages | WRITE | No |
| `0x4d9368` | CGarages::PrintMessages | CGarages | READ | No |
| `0x4d79d8` | CGarages::TriggerMessage | CGarages | WRITE | No |
| `0x4d7a1c` | CGarages::TriggerMessage | CGarages | READ | No |
| `0x67d4ac` | CGarages::Load | CGarages | WRITE | No |
| `0x4d6064` | CGarage::Update | CGarage | WRITE | No |
| `0x4d6288` | CGarage::Update | CGarage | READ | No |
| `0x4d62b4` | CGarage::Update | CGarage | READ | No |
| `0x4d674c` | CGarage::Update | CGarage | WRITE | No |
| `0x4d6b44` | CGarage::Update | CGarage | READ | No |
| `0x4d6984` | CGarage::Update | CGarage | WRITE | No |
| `0x4d69e0` | CGarage::Update | CGarage | READ | No |
| `0x4d65d4` | CGarage::Update | CGarage | READ | No |
| `0x4d6638` | CGarage::Update | CGarage | READ | No |
| `0x4d6670` | CGarage::Update | CGarage | READ | No |
| `0x4d669c` | CGarage::Update | CGarage | READ | No |
| `0x4d5114` | CGarage::Update | CGarage | WRITE | No |
| `0x4d5fe4` | CGarage::Update | CGarage | READ | No |
| `0x4d6334` | CGarage::Update | CGarage | WRITE | No |
| `0x4d6600` | CGarage::Update | CGarage | READ | No |
