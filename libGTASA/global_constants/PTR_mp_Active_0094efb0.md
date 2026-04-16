# Global `PTR_mp_Active_0094efb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94efb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 1f a8 00 00 00 00 00`

**Decoded Value:** `00a81f78`

### C-like Declaration

```c
// Global Variable: PTR_mp_Active_0094efb0
// Address:  0x94efb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 1f a8 00 00 00 00 00
// Decoded value:   00a81f78

pointer PTR_mp_Active_0094efb0 = 00a81f78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4cbda4` | CEntryExitManager::GotoEntryExit | CEntryExitManager | READ | No |
| `0x4ca4a0` | CEntryExitManager::Update | CEntryExitManager | READ | No |
| `0x4ca0a4` | CEntryExitManager::ShutdownForRestart | CEntryExitManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa81f78` | — | — | — | DATA | No |
