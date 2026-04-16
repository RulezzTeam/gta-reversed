# Global `PTR_SetEntryExitFlagWithIndex_00948678`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948678` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 b6 4c 00 00 00 00 00`

**Decoded Value:** `004cb600`

### C-like Declaration

```c
// Global Variable: PTR_SetEntryExitFlagWithIndex_00948678
// Address:  0x948678
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 b6 4c 00 00 00 00 00
// Decoded value:   004cb600

pointer PTR_SetEntryExitFlagWithIndex_00948678 = 004cb600;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32eb94` | CEntryExitManager::SetEntryExitFlagWithIndex | CEntryExitManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4cb600` | CEntryExitManager::SetEntryExitFlagWithIndex | — | — | DATA | No |
