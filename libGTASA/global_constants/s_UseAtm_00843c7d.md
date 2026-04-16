# Global `s_UseAtm_00843c7d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x843c7d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `55 73 65 41 74 6d 00`

**Decoded Value:** `UseAtm`

### C-like Declaration

```c
// Global Variable: s_UseAtm_00843c7d
// Address:  0x843c7d
// Type:     TerminatedCString
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 55 73 65 41 74 6d 00
// Decoded value:   UseAtm

const char* s_UseAtm_00843c7d = "UseAtm";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x520570` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | PARAM | No |
| `0x524f6c` | CTaskSimpleUseAtm::Clone | CTaskSimpleUseAtm | PARAM | No |
| `0x6f44e8` | CTaskComplexUseAttractor::CreateFirstSubTask | CTaskComplexUseAttractor | PARAM | No |
| `0x678638` | — | — | PARAM | No |
