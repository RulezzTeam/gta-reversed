# Global `PTR_m_sDeadPedWalkingTimer_00950f38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950f38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 c3 d8 00 00 00 00 00`

**Decoded Value:** `00d8c350`

### C-like Declaration

```c
// Global Variable: PTR_m_sDeadPedWalkingTimer_00950f38
// Address:  0x950f38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 c3 d8 00 00 00 00 00
// Decoded value:   00d8c350

pointer PTR_m_sDeadPedWalkingTimer_00950f38 = 00d8c350;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6bc38c` | CEventScanner::ScanForEvents | CEventScanner | READ | No |
| `0x5d6148` | CGame::InitialiseWhenRestarting | CGame | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd8c350` | — | — | — | DATA | No |
