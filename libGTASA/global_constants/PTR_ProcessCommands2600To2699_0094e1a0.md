# Global `PTR_ProcessCommands2600To2699_0094e1a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e1a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 bd 50 00 00 00 00 00`

**Decoded Value:** `0050bd74`

### C-like Declaration

```c
// Global Variable: PTR_ProcessCommands2600To2699_0094e1a0
// Address:  0x94e1a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 bd 50 00 00 00 00 00
// Decoded value:   0050bd74

pointer PTR_ProcessCommands2600To2699_0094e1a0 = 0050bd74;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f3ff8` | CRunningScript::Process | CRunningScript | READ | No |
| `0x4f4494` | CRunningScript::ProcessOneCommand | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x50bd74` | CRunningScript::ProcessCommands2600To2699 | — | — | DATA | No |
