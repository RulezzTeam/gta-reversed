# Global `PTR_bEnableCraneLower_0094c1d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c1d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b5 f3 af 00 00 00 00 00`

**Decoded Value:** `00aff3b5`

### C-like Declaration

```c
// Global Variable: PTR_bEnableCraneLower_0094c1d8
// Address:  0x94c1d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b5 f3 af 00 00 00 00 00
// Decoded value:   00aff3b5

pointer PTR_bEnableCraneLower_0094c1d8 = 00aff3b5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f2f24` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f0034` | FUN_004f0008 | — | READ | No |
| `0x5f813c` | CRope::Update | CRope | READ | No |
| `0x5f8290` | CRope::Update | CRope | READ | No |
| `0x504cfc` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff3b5` | — | — | — | DATA | No |
