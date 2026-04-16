# Global `PTR_gbLARiots_0094f248`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f248` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 24 cc 00 00 00 00 00`

**Decoded Value:** `00cc24a8`

### C-like Declaration

```c
// Global Variable: PTR_gbLARiots_0094f248
// Address:  0x94f248
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 24 cc 00 00 00 00 00
// Decoded value:   00cc24a8

pointer PTR_gbLARiots_0094f248 = 00cc24a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ad7f0` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x529300` | CRunningScript::ProcessCommands1700To1799 | CRunningScript | READ | No |
| `0x4cf810` | CGameLogic::LaRiotsActiveHere | CGameLogic | READ | No |
| `0x676044` | FUN_00676008 | — | READ | No |
| `0x676410` | CSimpleVariablesSaveStructure::Extract | CSimpleVariablesSaveStructure | READ | No |
| `0x5d5dec` | CGame::ReInitGameObjectVariables | CGame | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc24a8` | — | — | — | DATA | No |
