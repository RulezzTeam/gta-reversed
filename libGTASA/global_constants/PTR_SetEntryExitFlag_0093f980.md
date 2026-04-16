# Global `PTR_SetEntryExitFlag_0093f980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f980` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 b4 4c 00 00 00 00 00`

**Decoded Value:** `004cb4f8`

### C-like Declaration

```c
// Global Variable: PTR_SetEntryExitFlag_0093f980
// Address:  0x93f980
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 b4 4c 00 00 00 00 00
// Decoded value:   004cb4f8

pointer PTR_SetEntryExitFlag_0093f980 = 004cb4f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31d1a4` | CEntryExitManager::SetEntryExitFlag | CEntryExitManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4cb4f8` | CEntryExitManager::SetEntryExitFlag | — | — | DATA | No |
