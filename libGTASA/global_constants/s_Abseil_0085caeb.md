# Global `s_Abseil_0085caeb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85caeb` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 62 73 65 69 6c 00`

**Decoded Value:** `Abseil`

### C-like Declaration

```c
// Global Variable: s_Abseil_0085caeb
// Address:  0x85caeb
// Type:     TerminatedCString
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 62 73 65 69 6c 00
// Decoded value:   Abseil

const char* s_Abseil_0085caeb = "Abseil";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x68cea0` | CTaskSimpleAbseil::Clone | CTaskSimpleAbseil | PARAM | No |
| `0x7240dc` | CTaskComplexUseSwatRope::CreateSubTask | CTaskComplexUseSwatRope | PARAM | No |
| `0x72416c` | CTaskComplexUseSwatRope::CreateFirstSubTask | CTaskComplexUseSwatRope | PARAM | No |
| `0x678710` | — | — | PARAM | No |
