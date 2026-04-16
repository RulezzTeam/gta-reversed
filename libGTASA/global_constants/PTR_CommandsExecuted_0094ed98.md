# Global `PTR_CommandsExecuted_0094ed98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ed98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5a f0 af 00 00 00 00 00`

**Decoded Value:** `00aff05a`

### C-like Declaration

```c
// Global Variable: PTR_CommandsExecuted_0094ed98
// Address:  0x94ed98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5a f0 af 00 00 00 00 00
// Decoded value:   00aff05a

pointer PTR_CommandsExecuted_0094ed98 = 00aff05a;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f3b00` | CTheScripts::Process | CTheScripts | READ | No |
| `0x4f3ff4` | CRunningScript::Process | CRunningScript | READ | No |
| `0x4f4460` | CRunningScript::ProcessOneCommand | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff05a` | — | — | — | DATA | No |
