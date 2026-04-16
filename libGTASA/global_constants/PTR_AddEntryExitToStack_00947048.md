# Global `PTR_AddEntryExitToStack_00947048`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947048` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c c0 4c 00 00 00 00 00`

**Decoded Value:** `004cc07c`

### C-like Declaration

```c
// Global Variable: PTR_AddEntryExitToStack_00947048
// Address:  0x947048
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c c0 4c 00 00 00 00 00
// Decoded value:   004cc07c

pointer PTR_AddEntryExitToStack_00947048 = 004cc07c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32bf34` | CEntryExitManager::AddEntryExitToStack | CEntryExitManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4cc07c` | CEntryExitManager::AddEntryExitToStack | — | — | DATA | No |
