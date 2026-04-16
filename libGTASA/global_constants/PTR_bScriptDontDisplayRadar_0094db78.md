# Global `PTR_bScriptDontDisplayRadar_0094db78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94db78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 0d d2 00 00 00 00 00`

**Decoded Value:** `00d20dfc`

### C-like Declaration

```c
// Global Variable: PTR_bScriptDontDisplayRadar_0094db78
// Address:  0x94db78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 0d d2 00 00 00 00 00
// Decoded value:   00d20dfc

pointer PTR_bScriptDontDisplayRadar_0094db78 = 00d20dfc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61c09c` | CHud::ReInitialise | CHud | READ | No |
| `0x4effa8` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x61f870` | CHud::Draw | CHud | READ | No |
| `0x51f658` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20dfc` | — | — | — | DATA | No |
