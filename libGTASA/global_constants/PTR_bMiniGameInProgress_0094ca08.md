# Global `PTR_bMiniGameInProgress_0094ca08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ca08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 f3 af 00 00 00 00 00`

**Decoded Value:** `00aff3a0`

### C-like Declaration

```c
// Global Variable: PTR_bMiniGameInProgress_0094ca08
// Address:  0x94ca08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 f3 af 00 00 00 00 00
// Decoded value:   00aff3a0

pointer PTR_bMiniGameInProgress_0094ca08 = 00aff3a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x50d4a0` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x50d380` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x515b10` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x4f2e90` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f030c` | FUN_004f0008 | — | READ | No |
| `0x509594` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x50956c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x51e258` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff3a0` | — | — | — | DATA | No |
