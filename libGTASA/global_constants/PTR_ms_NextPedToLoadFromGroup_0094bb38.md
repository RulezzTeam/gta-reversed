# Global `PTR_ms_NextPedToLoadFromGroup_0094bb38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bb38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 2a a7 00 00 00 00 00`

**Decoded Value:** `00a72a34`

### C-like Declaration

```c
// Global Variable: PTR_ms_NextPedToLoadFromGroup_0094bb38
// Address:  0x94bb38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 2a a7 00 00 00 00 00
// Decoded value:   00a72a34

pointer PTR_ms_NextPedToLoadFromGroup_0094bb38 = 00a72a34;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6caebc` | CPopCycle::PickPedMIToStreamInForCurrentZone | CPopCycle | READ | No |
| `0x657590` | CStreaming::Init2 | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa72a34` | — | — | — | DATA | No |
