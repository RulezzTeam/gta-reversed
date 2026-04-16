# Global `PTR_PlayAnimScriptCommand_0093e400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e400` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 f2 4f 00 00 00 00 00`

**Decoded Value:** `004ff208`

### C-like Declaration

```c
// Global Variable: PTR_PlayAnimScriptCommand_0093e400
// Address:  0x93e400
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 f2 4f 00 00 00 00 00
// Decoded value:   004ff208

pointer PTR_PlayAnimScriptCommand_0093e400 = 004ff208;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a6a4` | CRunningScript::PlayAnimScriptCommand | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4ff208` | CRunningScript::PlayAnimScriptCommand | — | — | DATA | No |
