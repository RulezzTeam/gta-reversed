# Global `CarsCollected`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa85580` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** garages.h:309

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CarsCollected
// Address:  0xa85580
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  garages.h:309


sdword CarsCollected;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94aad8` | — | — | DATA | No |
| `0x4d3e70` | CGarages::Init | CGarages | WRITE | No |
| `0x67d260` | CGarages::Load | CGarages | PARAM | No |
| `0x67ced8` | CGarages::Save | CGarages | READ | No |
