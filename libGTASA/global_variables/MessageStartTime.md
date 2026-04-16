# Global `MessageStartTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa85564` |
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
// Global Variable: MessageStartTime
// Address:  0xa85564
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  garages.h:301


dword MessageStartTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 23 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fa88` | — | — | DATA | No |
| `0x4d3e4c` | CGarages::Init | CGarages | WRITE | No |
| `0x4da30c` | CGarages::PlayerArrestedOrDied | CGarages | WRITE | No |
| `0x4d9354` | CGarages::PrintMessages | CGarages | READ | No |
| `0x4d79d4` | CGarages::TriggerMessage | CGarages | WRITE | No |
| `0x4d7a08` | CGarages::TriggerMessage | CGarages | READ | No |
| `0x67d4b0` | CGarages::Load | CGarages | WRITE | No |
| `0x4d6060` | CGarage::Update | CGarage | WRITE | No |
| `0x4d6274` | CGarage::Update | CGarage | READ | No |
| `0x4d62a0` | CGarage::Update | CGarage | READ | No |
| `0x4d6748` | CGarage::Update | CGarage | WRITE | No |
| `0x4d6b30` | CGarage::Update | CGarage | READ | No |
| `0x4d6980` | CGarage::Update | CGarage | WRITE | No |
| `0x4d69cc` | CGarage::Update | CGarage | READ | No |
| `0x4d65c0` | CGarage::Update | CGarage | READ | No |
| `0x4d6624` | CGarage::Update | CGarage | READ | No |
| `0x4d665c` | CGarage::Update | CGarage | READ | No |
| `0x4d6688` | CGarage::Update | CGarage | READ | No |
| `0x4d5110` | CGarage::Update | CGarage | WRITE | No |
| `0x4d5fd0` | CGarage::Update | CGarage | READ | No |
| `0x4d6330` | CGarage::Update | CGarage | WRITE | No |
| `0x4d65ec` | CGarage::Update | CGarage | READ | No |
