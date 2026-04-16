# Global `ms_NextPedToLoadFromGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72a34` |
| **Type** | `Int32[18]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 72 bytes |

## Comments

**EOL Comment:** streaming.h:534

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_NextPedToLoadFromGroup
// Address:  0xa72a34
// Type:     Int32[18]
// Size:     72 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:534


Int32[18] ms_NextPedToLoadFromGroup;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bb38` | — | — | DATA | No |
| `0x6cafc4` | CPopCycle::PickPedMIToStreamInForCurrentZone | CPopCycle | READ | No |
| `0x6cafe4` | CPopCycle::PickPedMIToStreamInForCurrentZone | CPopCycle | WRITE | No |
| `0x657590` | CStreaming::Init2 | CStreaming | PARAM | No |
