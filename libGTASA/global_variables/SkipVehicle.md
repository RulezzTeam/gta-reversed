# Global `SkipVehicle`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa82138` |
| **Type** | `CVehicle *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** gamelogic.h:53

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: SkipVehicle
// Address:  0xa82138
// Type:     CVehicle *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  gamelogic.h:53


CVehicle * SkipVehicle;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cdc0` | — | — | DATA | No |
| `0x4cf308` | CGameLogic::SetUpSkip | CGameLogic | WRITE | No |
| `0x4cf314` | CGameLogic::SetUpSkip | CGameLogic | PARAM | No |
| `0x4cf3ac` | CGameLogic::SkipCanBeActivated | CGameLogic | READ | No |
