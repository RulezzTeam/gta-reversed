# Global `PTR_Shutdown_00941b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941b20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 9e 4c 00 00 00 00 00`

**Decoded Value:** `004c9e38`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00941b20
// Address:  0x941b20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 9e 4c 00 00 00 00 00
// Decoded value:   004c9e38

pointer PTR_Shutdown_00941b20 = 004c9e38;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3214e4` | CEntryExitManager::Shutdown | CEntryExitManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4c9e38` | CEntryExitManager::Shutdown | — | — | DATA | No |
