# Global `BankVansCollected`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa85584` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** garages.h:310

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: BankVansCollected
// Address:  0xa85584
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  garages.h:310


sdword BankVansCollected;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aef0` | — | — | DATA | No |
| `0x4d3e7c` | CGarages::Init | CGarages | WRITE | No |
| `0x67d270` | CGarages::Load | CGarages | PARAM | No |
| `0x67cf04` | CGarages::Save | CGarages | READ | No |
