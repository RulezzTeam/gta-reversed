# Global `PTR_UseTextCommands_0094ef00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ef00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3e ca af 00 00 00 00 00`

**Decoded Value:** `00afca3e`

### C-like Declaration

```c
// Global Variable: PTR_UseTextCommands_0094ef00
// Address:  0x94ef00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3e ca af 00 00 00 00 00
// Decoded value:   00afca3e

pointer PTR_UseTextCommands_0094ef00 = 00afca3e;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f3b6c` | CTheScripts::Process | CTheScripts | READ | No |
| `0x4f322c` | CTheScripts::Init | CTheScripts | READ | No |
| `0x51a8ec` | CRunningScript::ProcessCommands1000To1099 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xafca3e` | — | — | — | DATA | No |
