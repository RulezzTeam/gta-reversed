# Global `s_v1.01_00853002`

| Property | Value |
| -------- | ----- |
| **Address** | `0x853002` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 6 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `76 31 2e 30 31 00`

**Decoded Value:** `v1.01`

### C-like Declaration

```c
// Global Variable: s_v1.01_00853002
// Address:  0x853002
// Type:     TerminatedCString
// Size:     6 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 76 31 2e 30 31 00
// Decoded value:   v1.01

const char* s_v1.01_00853002 = "v1.01";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x614208` | CMenuManager::DrawBackground | CMenuManager | PARAM | No |
