# Global `PTR_NumberOfMissionScripts_0094bf48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bf48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 f3 af 00 00 00 00 00`

**Decoded Value:** `00aff390`

### C-like Declaration

```c
// Global Variable: PTR_NumberOfMissionScripts_0094bf48
// Address:  0x94bf48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 f3 af 00 00 00 00 00
// Decoded value:   00aff390

pointer PTR_NumberOfMissionScripts_0094bf48 = 00aff390;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f2e3c` | CTheScripts::Init | CTheScripts | READ | No |
| `0x51a56c` | CTheScripts::ReadMultiScriptFileOffsetsFromScript | CTheScripts | READ | No |
| `0x67df4c` | CTheScripts::Save | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff390` | — | — | — | DATA | No |
