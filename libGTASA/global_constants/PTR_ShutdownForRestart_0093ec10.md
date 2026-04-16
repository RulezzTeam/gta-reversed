# Global `PTR_ShutdownForRestart_0093ec10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ec10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 9f 4c 00 00 00 00 00`

**Decoded Value:** `004c9f40`

### C-like Declaration

```c
// Global Variable: PTR_ShutdownForRestart_0093ec10
// Address:  0x93ec10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 9f 4c 00 00 00 00 00
// Decoded value:   004c9f40

pointer PTR_ShutdownForRestart_0093ec10 = 004c9f40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b6c4` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4c9f40` | CEntryExitManager::ShutdownForRestart | — | — | DATA | No |
