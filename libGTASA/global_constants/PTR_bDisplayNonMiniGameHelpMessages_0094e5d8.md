# Global `PTR_bDisplayNonMiniGameHelpMessages_0094e5d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e5d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a1 f3 af 00 00 00 00 00`

**Decoded Value:** `00aff3a1`

### C-like Declaration

```c
// Global Variable: PTR_bDisplayNonMiniGameHelpMessages_0094e5d8
// Address:  0x94e5d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a1 f3 af 00 00 00 00 00
// Decoded value:   00aff3a1

pointer PTR_bDisplayNonMiniGameHelpMessages_0094e5d8 = 00aff3a1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x50d41c` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x50d344` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x50c5e8` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x515780` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x4f2e94` | CTheScripts::Init | CTheScripts | READ | No |
| `0x509570` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x51df48` | CRunningScript::ProcessCommands1200To1299 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff3a1` | — | — | — | DATA | No |
