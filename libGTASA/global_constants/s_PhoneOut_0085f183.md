# Global `s_PhoneOut_0085f183`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85f183` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 68 6f 6e 65 4f 75 74 00`

**Decoded Value:** `PhoneOut`

### C-like Declaration

```c
// Global Variable: s_PhoneOut_0085f183
// Address:  0x85f183
// Type:     TerminatedCString
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 68 6f 6e 65 4f 75 74 00
// Decoded value:   PhoneOut

const char* s_PhoneOut_0085f183 = "PhoneOut";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f8a48` | CTaskComplexUseMobilePhone::ControlSubTask | CTaskComplexUseMobilePhone | PARAM | No |
| `0x6f86b4` | CTaskComplexUseMobilePhone::CreateNextSubTask | CTaskComplexUseMobilePhone | PARAM | No |
