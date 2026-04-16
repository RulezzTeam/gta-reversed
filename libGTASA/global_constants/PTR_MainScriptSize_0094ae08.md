# Global `PTR_MainScriptSize_0094ae08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ae08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 f3 af 00 00 00 00 00`

**Decoded Value:** `00aff388`

### C-like Declaration

```c
// Global Variable: PTR_MainScriptSize_0094ae08
// Address:  0x94ae08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 f3 af 00 00 00 00 00
// Decoded value:   00aff388

pointer PTR_MainScriptSize_0094ae08 = 00aff388;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f2e34` | CTheScripts::Init | CTheScripts | READ | No |
| `0x51a540` | CTheScripts::ReadMultiScriptFileOffsetsFromScript | CTheScripts | READ | No |
| `0x67def4` | CTheScripts::Save | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff388` | — | — | — | DATA | No |
