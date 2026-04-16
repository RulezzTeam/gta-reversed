# Global `s_stop_sunbathing_0085f157`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85f157` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `73 74 6f 70 20 73 75 6e 62 61 74 68 69 6e 67 00`

**Decoded Value:** `stop sunbathing`

### C-like Declaration

```c
// Global Variable: s_stop_sunbathing_0085f157
// Address:  0x85f157
// Type:     TerminatedCString
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 73 74 6f 70 20 73 75 6e 62 61 74 68 69 6e 67 00
// Decoded value:   stop sunbathing

const char* s_stop_sunbathing_0085f157 = "stop sunbathing";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f35bc` | CTaskComplexSunbathe::CreateNextSubTask | CTaskComplexSunbathe | PARAM | No |
| `0x6f3854` | CTaskComplexSunbathe::CreateSubTask | CTaskComplexSunbathe | PARAM | No |
