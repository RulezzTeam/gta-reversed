# Global `PTR_ms_bWarping_0094a950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a950` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 1f a8 00 00 00 00 00`

**Decoded Value:** `00a81f68`

### C-like Declaration

```c
// Global Variable: PTR_ms_bWarping_0094a950
// Address:  0x94a950
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 1f a8 00 00 00 00 00
// Decoded value:   00a81f68

pointer PTR_ms_bWarping_0094a950 = 00a81f68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4cbdc8` | CEntryExitManager::GotoEntryExit | CEntryExitManager | READ | No |
| `0x4cb1a4` | CEntryExit::TransitionStarted | CEntryExit | READ | No |
| `0x4cb32c` | CEntryExit::TransitionStarted | CEntryExit | READ | No |
| `0x4ca68c` | CEntryExit::TransitionFinished | CEntryExit | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa81f68` | — | — | — | DATA | No |
