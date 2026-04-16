# Global `PTR_ms_visibleEntityList_0094e4a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e4a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 1f a8 00 00 00 00 00`

**Decoded Value:** `00a81f88`

### C-like Declaration

```c
// Global Variable: PTR_ms_visibleEntityList_0094e4a0
// Address:  0x94e4a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 1f a8 00 00 00 00 00
// Decoded value:   00a81f88

pointer PTR_ms_visibleEntityList_0094e4a0 = 00a81f88;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ca26c` | CEntryExitManager::ResetAreaCodeForVisibleObjects | CEntryExitManager | READ | No |
| `0x4ca74c` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4caac8` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4ca0d8` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | READ | No |
| `0x4cc400` | CEntryExitManager::SetAreaCodeForVisibleObjects | CEntryExitManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa81f88` | — | — | — | DATA | No |
