# Global `PTR_bLoadingScene_0094fea8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fea8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 2d a7 00 00 00 00 00`

**Decoded Value:** `00a72de0`

### C-like Declaration

```c
// Global Variable: PTR_bLoadingScene_0094fea8
// Address:  0x94fea8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 2d a7 00 00 00 00 00
// Decoded value:   00a72de0

pointer PTR_bLoadingScene_0094fea8 = 00a72de0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4cab08` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4982dc` | CStreaming::DeleteLeastUsedEntityRwObject | CStreaming | READ | No |
| `0x4983d4` | CStreaming::DeleteLeastUsedEntityRwObject | CStreaming | READ | No |
| `0x498400` | CStreaming::DeleteLeastUsedEntityRwObject | CStreaming | READ | No |
| `0x657880` | CStreaming::LoadCdDirectory | CStreaming | READ | No |
| `0x657ba0` | CStreaming::LoadCdDirectory | CStreaming | READ | No |
| `0x497e14` | CStreaming::RemoveLeastUsedModel | CStreaming | READ | No |
| `0x657650` | CStreaming::Init2 | CStreaming | READ | No |
| `0x496f34` | CStreaming::LoadScene | CStreaming | READ | No |
| `0x5d61bc` | CGame::InitialiseWhenRestarting | CGame | READ | No |
| `0x5d6170` | CGame::InitialiseWhenRestarting | CGame | READ | No |
| `0x3851bc` | CheckForPump | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa72de0` | — | — | — | DATA | No |
