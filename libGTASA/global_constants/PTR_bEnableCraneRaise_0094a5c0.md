# Global `PTR_bEnableCraneRaise_0094a5c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a5c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 f3 af 00 00 00 00 00`

**Decoded Value:** `00aff3b4`

### C-like Declaration

```c
// Global Variable: PTR_bEnableCraneRaise_0094a5c0
// Address:  0x94a5c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 f3 af 00 00 00 00 00
// Decoded value:   00aff3b4

pointer PTR_bEnableCraneRaise_0094a5c0 = 00aff3b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f2f18` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f0028` | FUN_004f0008 | — | READ | No |
| `0x5f8124` | CRope::Update | CRope | READ | No |
| `0x5f8174` | CRope::Update | CRope | READ | No |
| `0x504cd8` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff3b4` | — | — | — | DATA | No |
