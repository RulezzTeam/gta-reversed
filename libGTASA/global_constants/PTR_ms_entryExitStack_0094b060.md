# Global `PTR_ms_entryExitStack_0094b060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b060` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 20 a8 00 00 00 00 00`

**Decoded Value:** `00a82098`

### C-like Declaration

```c
// Global Variable: PTR_ms_entryExitStack_0094b060
// Address:  0x94b060
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 20 a8 00 00 00 00 00
// Decoded value:   00a82098

pointer PTR_ms_entryExitStack_0094b060 = 00a82098;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ca9b0` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4ca9d0` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4ca8fc` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x681638` | CEntryExitManager::Save | CEntryExitManager | READ | No |
| `0x6817f4` | CEntryExitManager::Load | CEntryExitManager | READ | No |
| `0x4cc0a0` | CEntryExitManager::AddEntryExitToStack | CEntryExitManager | READ | No |
| `0x4cc0c0` | CEntryExitManager::AddEntryExitToStack | CEntryExitManager | READ | No |
| `0x4cc0f8` | CEntryExitManager::GetPositionRelativeToOutsideWorld | CEntryExitManager | READ | No |
| `0x4cc33c` | CEntryExit::GetEntryExitToDisplayNameOf | CEntryExit | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82098` | — | — | — | DATA | No |
