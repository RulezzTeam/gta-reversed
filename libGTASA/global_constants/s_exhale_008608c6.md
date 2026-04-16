# Global `s_exhale_008608c6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8608c6` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `65 78 68 61 6c 65 00`

**Decoded Value:** `exhale`

### C-like Declaration

```c
// Global Variable: s_exhale_008608c6
// Address:  0x8608c6
// Type:     TerminatedCString
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 65 78 68 61 6c 65 00
// Decoded value:   exhale

const char* s_exhale_008608c6 = "exhale";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x72a948` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | PARAM | No |
| `0x728b78` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | PARAM | No |
