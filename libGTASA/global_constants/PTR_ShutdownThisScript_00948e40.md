# Global `PTR_ShutdownThisScript_00948e40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948e40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 37 4f 00 00 00 00 00`

**Decoded Value:** `004f3734`

### C-like Declaration

```c
// Global Variable: PTR_ShutdownThisScript_00948e40
// Address:  0x948e40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 37 4f 00 00 00 00 00
// Decoded value:   004f3734

pointer PTR_ShutdownThisScript_00948e40 = 004f3734;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32fb24` | CRunningScript::ShutdownThisScript | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4f3734` | CRunningScript::ShutdownThisScript | — | — | DATA | No |
