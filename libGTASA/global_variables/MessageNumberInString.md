# Global `MessageNumberInString`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa85574` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** garages.h:303

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MessageNumberInString
// Address:  0xa85574
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  garages.h:303


sdword MessageNumberInString;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ece0` | — | — | DATA | No |
| `0x4d9460` | CGarages::PrintMessages | CGarages | READ | No |
| `0x4d9484` | CGarages::PrintMessages | CGarages | READ | No |
| `0x4d94a0` | CGarages::PrintMessages | CGarages | READ | No |
| `0x4d79dc` | CGarages::TriggerMessage | CGarages | WRITE | No |
| `0x4d6068` | CGarage::Update | CGarage | WRITE | No |
| `0x4d6750` | CGarage::Update | CGarage | WRITE | No |
| `0x4d6988` | CGarage::Update | CGarage | WRITE | No |
| `0x4d5118` | CGarage::Update | CGarage | WRITE | No |
| `0x4d6338` | CGarage::Update | CGarage | WRITE | No |
