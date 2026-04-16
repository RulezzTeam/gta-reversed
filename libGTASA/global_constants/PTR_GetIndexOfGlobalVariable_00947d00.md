# Global `PTR_GetIndexOfGlobalVariable_00947d00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947d00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 25 4f 00 00 00 00 00`

**Decoded Value:** `004f25c4`

### C-like Declaration

```c
// Global Variable: PTR_GetIndexOfGlobalVariable_00947d00
// Address:  0x947d00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 25 4f 00 00 00 00 00
// Decoded value:   004f25c4

pointer PTR_GetIndexOfGlobalVariable_00947d00 = 004f25c4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d8a4` | CRunningScript::GetIndexOfGlobalVariable | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4f25c4` | CRunningScript::GetIndexOfGlobalVariable | — | — | DATA | No |
