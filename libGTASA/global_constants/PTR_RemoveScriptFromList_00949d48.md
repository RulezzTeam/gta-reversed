# Global `PTR_RemoveScriptFromList_00949d48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949d48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 38 4f 00 00 00 00 00`

**Decoded Value:** `004f38b4`

### C-like Declaration

```c
// Global Variable: PTR_RemoveScriptFromList_00949d48
// Address:  0x949d48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 38 4f 00 00 00 00 00
// Decoded value:   004f38b4

pointer PTR_RemoveScriptFromList_00949d48 = 004f38b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x331934` | CRunningScript::RemoveScriptFromList | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4f38b4` | CRunningScript::RemoveScriptFromList | — | — | DATA | No |
