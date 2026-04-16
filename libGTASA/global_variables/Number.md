# Global `Number`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe217f8` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** windmodifiers.h:34

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: Number
// Address:  0xe217f8
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  windmodifiers.h:34


sdword Number;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950d28` | — | — | DATA | No |
| `0x7f306c` | CWindModifiers::FindWindModifier | CWindModifiers | READ | No |
| `0x7f2fc0` | CWindModifiers::RegisterOne | CWindModifiers | READ | No |
| `0x7f302c` | CWindModifiers::RegisterOne | CWindModifiers | WRITE | No |
| `0x5d63b0` | CGame::Process | CGame | WRITE | No |
