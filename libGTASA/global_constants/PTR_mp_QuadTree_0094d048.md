# Global `PTR_mp_QuadTree_0094d048`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d048` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 1f a8 00 00 00 00 00`

**Decoded Value:** `00a81f70`

### C-like Declaration

```c
// Global Variable: PTR_mp_QuadTree_0094d048
// Address:  0x94d048
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 1f a8 00 00 00 00 00
// Decoded value:   00a81f70

pointer PTR_mp_QuadTree_0094d048 = 00a81f70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4cb8ec` | CEntryExitManager::AddOne | CEntryExitManager | READ | No |
| `0x4ca164` | CEntryExitManager::DeleteOne | CEntryExitManager | READ | No |
| `0x4ca32c` | CEntryExitManager::Update | CEntryExitManager | READ | No |
| `0x4ca520` | CEntryExitManager::Update | CEntryExitManager | READ | No |
| `0x4cae90` | CEntryExit::TransitionFinished | CEntryExit | READ | No |
| `0x4c9d64` | CEntryExitManager::Init | CEntryExitManager | READ | No |
| `0x4c9e64` | CEntryExitManager::Shutdown | CEntryExitManager | READ | No |
| `0x4c9efc` | CEntryExitManager::Shutdown | CEntryExitManager | READ | No |
| `0x4c9f6c` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | READ | No |
| `0x4ccdd4` | CEntryExitManager::FindNearestEntryExit | CEntryExitManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa81f70` | — | — | — | DATA | No |
