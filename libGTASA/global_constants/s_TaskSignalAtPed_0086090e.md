# Global `s_TaskSignalAtPed_0086090e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x86090e` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `54 61 73 6b 53 69 67 6e 61 6c 41 74 50 65 64 00`

**Decoded Value:** `TaskSignalAtPed`

### C-like Declaration

```c
// Global Variable: s_TaskSignalAtPed_0086090e
// Address:  0x86090e
// Type:     TerminatedCString
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 54 61 73 6b 53 69 67 6e 61 6c 41 74 50 65 64 00
// Decoded value:   TaskSignalAtPed

const char* s_TaskSignalAtPed_0086090e = "TaskSignalAtPed";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x72e3b8` | CTaskComplexSignalAtPed::CreateFirstSubTask | CTaskComplexSignalAtPed | PARAM | No |
