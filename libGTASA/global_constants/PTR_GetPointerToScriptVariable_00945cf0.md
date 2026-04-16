# Global `PTR_GetPointerToScriptVariable_00945cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945cf0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `54 26 4f 00 00 00 00 00`

**Decoded Value:** `004f2654`

### C-like Declaration

```c
// Global Variable: PTR_GetPointerToScriptVariable_00945cf0
// Address:  0x945cf0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 54 26 4f 00 00 00 00 00
// Decoded value:   004f2654

pointer PTR_GetPointerToScriptVariable_00945cf0 = 004f2654;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329884` | CRunningScript::GetPointerToScriptVariable | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4f2654` | CRunningScript::GetPointerToScriptVariable | — | — | DATA | No |
