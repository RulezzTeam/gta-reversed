# Global `bDebugTargetting`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8dce9` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PlayerPed.h:54

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bDebugTargetting
// Address:  0xd8dce9
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PlayerPed.h:54


bool bDebugTargetting;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a458` | — | — | DATA | No |
| `0x4c1b48` | CCheat::ToggleShowTargeting | CCheat | READ | No |
| `0x4c1b58` | CCheat::ToggleShowTargeting | CCheat | WRITE | No |
| `0x5d8a74` | Render2dStuff | — | READ | No |
