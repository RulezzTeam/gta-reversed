# Global `PTR_SetEnabledByName_009477b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9477b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 b4 4c 00 00 00 00 00`

**Decoded Value:** `004cb434`

### C-like Declaration

```c
// Global Variable: PTR_SetEnabledByName_009477b8
// Address:  0x9477b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 b4 4c 00 00 00 00 00
// Decoded value:   004cb434

pointer PTR_SetEnabledByName_009477b8 = 004cb434;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ce14` | CEntryExitManager::SetEnabledByName | CEntryExitManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4cb434` | CEntryExitManager::SetEnabledByName | — | — | DATA | No |
