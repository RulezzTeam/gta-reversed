# Global `MessageNumberInString2`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa85578` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** garages.h:304

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: MessageNumberInString2
// Address:  0xa85578
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  garages.h:304


sdword MessageNumberInString2;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cfe8` | — | — | DATA | No |
| `0x4d9434` | CGarages::PrintMessages | CGarages | READ | No |
| `0x4d9458` | CGarages::PrintMessages | CGarages | READ | No |
| `0x4d79e0` | CGarages::TriggerMessage | CGarages | WRITE | No |
| `0x4d606c` | CGarage::Update | CGarage | WRITE | No |
| `0x4d6754` | CGarage::Update | CGarage | WRITE | No |
| `0x4d698c` | CGarage::Update | CGarage | WRITE | No |
| `0x4d511c` | CGarage::Update | CGarage | WRITE | No |
| `0x4d633c` | CGarage::Update | CGarage | WRITE | No |
