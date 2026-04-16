# Global `PTR_m_nLastScriptBypasstime_0094e1d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e1d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 69 a7 00 00 00 00 00`

**Decoded Value:** `00a76950`

### C-like Declaration

```c
// Global Variable: PTR_m_nLastScriptBypasstime_0094e1d8
// Address:  0x94e1d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 69 a7 00 00 00 00 00
// Decoded value:   00a76950

pointer PTR_m_nLastScriptBypasstime_0094e1d8 = 00a76950;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c1a8c` | CCheat::ScriptBypassCheat | CCheat | READ | No |
| `0x4faaac` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x4faa40` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa76950` | — | — | — | DATA | No |
