# Global `PTR_bScriptDontDisplayVehicleName_00951ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951ee0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fe 0d d2 00 00 00 00 00`

**Decoded Value:** `00d20dfe`

### C-like Declaration

```c
// Global Variable: PTR_bScriptDontDisplayVehicleName_00951ee0
// Address:  0x951ee0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fe 0d d2 00 00 00 00 00
// Decoded value:   00d20dfe

pointer PTR_bScriptDontDisplayVehicleName_00951ee0 = 00d20dfe;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61c0b0` | CHud::ReInitialise | CHud | READ | No |
| `0x4effb4` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x509474` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x61f7ec` | CHud::Draw | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20dfe` | — | — | — | DATA | No |
