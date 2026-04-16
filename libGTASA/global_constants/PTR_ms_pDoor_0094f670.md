# Global `PTR_ms_pDoor_0094f670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f670` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 1f a8 00 00 00 00 00`

**Decoded Value:** `00a81f60`

### C-like Declaration

```c
// Global Variable: PTR_ms_pDoor_0094f670
// Address:  0x94f670
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 1f a8 00 00 00 00 00
// Decoded value:   00a81f60

pointer PTR_ms_pDoor_0094f670 = 00a81f60;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4cbde8` | CEntryExitManager::GotoEntryExit | CEntryExitManager | READ | No |
| `0x4cb15c` | CEntryExit::TransitionStarted | CEntryExit | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa81f60` | — | — | — | DATA | No |
