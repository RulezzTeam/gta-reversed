# Global `PTR_ms_oldAreaCode_00951d58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951d58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 20 a8 00 00 00 00 00`

**Decoded Value:** `00a8208c`

### C-like Declaration

```c
// Global Variable: PTR_ms_oldAreaCode_00951d58
// Address:  0x951d58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 20 a8 00 00 00 00 00
// Decoded value:   00a8208c

pointer PTR_ms_oldAreaCode_00951d58 = 00a8208c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ca260` | CEntryExitManager::ResetAreaCodeForVisibleObjects | CEntryExitManager | READ | No |
| `0x4ca7a4` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4caabc` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4ca0cc` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | READ | No |
| `0x4cc458` | CEntryExitManager::SetAreaCodeForVisibleObjects | CEntryExitManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa8208c` | — | — | — | DATA | No |
