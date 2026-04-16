# Global `PTR_ms_tasks_0094efe8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94efe8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 9b d8 00 00 00 00 00`

**Decoded Value:** `00d89bd0`

### C-like Declaration

```c
// Global Variable: PTR_ms_tasks_0094efe8
// Address:  0x94efe8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 9b d8 00 00 00 00 00
// Decoded value:   00d89bd0

pointer PTR_ms_tasks_0094efe8 = 00d89bd0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x69faf4` | CPedAttractor::GetTaskForPed | CPedAttractor | READ | No |
| `0x69fce0` | CPedAttractor::SetTaskForPed | CPedAttractor | READ | No |
| `0x69fc68` | CPedAttractor::SetTaskForPed | CPedAttractor | READ | No |
| `0x336e18` | _GLOBAL__sub_I_PedAttractor.cpp | — | READ | No |
| `0x5d5ccc` | CGame::Shutdown | CGame | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd89bd0` | — | — | — | DATA | No |
