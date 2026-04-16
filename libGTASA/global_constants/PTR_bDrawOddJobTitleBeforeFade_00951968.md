# Global `PTR_bDrawOddJobTitleBeforeFade_00951968`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951968` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c2 f3 af 00 00 00 00 00`

**Decoded Value:** `00aff3c2`

### C-like Declaration

```c
// Global Variable: PTR_bDrawOddJobTitleBeforeFade_00951968
// Address:  0x951968
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c2 f3 af 00 00 00 00 00
// Decoded value:   00aff3c2

pointer PTR_bDrawOddJobTitleBeforeFade_00951968 = 00aff3c2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x50c040` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x4f2f64` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f007c` | FUN_004f0008 | — | READ | No |
| `0x61ed54` | CHud::DrawOddJobMessage | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff3c2` | — | — | — | DATA | No |
