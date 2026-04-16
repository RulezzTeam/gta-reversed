# Global `gbLARiots_NoPoliceCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc24a9` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Globals.cpp:16

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gbLARiots_NoPoliceCars
// Address:  0xcc24a9
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Globals.cpp:16


bool gbLARiots_NoPoliceCars;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cfc0` | — | — | DATA | No |
| `0x4abe90` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x67605c` | FUN_00676008 | — | READ | No |
| `0x676424` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | WRITE | No |
| `0x5d5df0` | CGame::ReInitGameObjectVariables | CGame | WRITE | No |
