# Global `PTR_bEnableCraneRelease_0094e9e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e9e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b6 f3 af 00 00 00 00 00`

**Decoded Value:** `00aff3b6`

### C-like Declaration

```c
// Global Variable: PTR_bEnableCraneRelease_0094e9e8
// Address:  0x94e9e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b6 f3 af 00 00 00 00 00
// Decoded value:   00aff3b6

pointer PTR_bEnableCraneRelease_0094e9e8 = 00aff3b6;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f2f2c` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f0040` | FUN_004f0008 | — | READ | No |
| `0x5f8790` | CRope::Update | CRope | READ | No |
| `0x504d08` | CRunningScript::ProcessCommands2200To2299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff3b6` | — | — | — | DATA | No |
