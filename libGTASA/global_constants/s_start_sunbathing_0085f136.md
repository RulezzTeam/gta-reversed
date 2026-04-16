# Global `s_start_sunbathing_0085f136`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85f136` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `73 74 61 72 74 20 73 75 6e 62 61 74 68 69 6e 67 00`

**Decoded Value:** `start sunbathing`

### C-like Declaration

```c
// Global Variable: s_start_sunbathing_0085f136
// Address:  0x85f136
// Type:     TerminatedCString
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 73 74 61 72 74 20 73 75 6e 62 61 74 68 69 6e 67 00
// Decoded value:   start sunbathing

const char* s_start_sunbathing_0085f136 = "start sunbathing";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f3c4c` | CTaskComplexSunbathe::CreateFirstSubTask | CTaskComplexSunbathe | PARAM | No |
| `0x6f34e8` | CTaskComplexSunbathe::CreateNextSubTask | CTaskComplexSunbathe | PARAM | No |
| `0x6f3810` | CTaskComplexSunbathe::CreateSubTask | CTaskComplexSunbathe | PARAM | No |
