# Global `PTR_ForceRandomCarModel_00949fd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949fd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc f3 af 00 00 00 00 00`

**Decoded Value:** `00aff3bc`

### C-like Declaration

```c
// Global Variable: PTR_ForceRandomCarModel_00949fd8
// Address:  0x949fd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc f3 af 00 00 00 00 00
// Decoded value:   00aff3bc

pointer PTR_ForceRandomCarModel_00949fd8 = 00aff3bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f2e98` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4eff80` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x5095c0` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x4ae034` | CCarCtrl::ChooseModel | CCarCtrl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff3bc` | — | — | — | DATA | No |
