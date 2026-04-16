# Global `RxPipelineInstanced`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a7d0` |
| **Type** | `RwBool` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** p2core.cpp:150

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RxPipelineInstanced
// Address:  0x99a7d0
// Type:     RwBool
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  p2core.cpp:150


sdword RxPipelineInstanced;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ce00` | — | — | DATA | No |
| `0x3773dc` | _rxPipelineClose | — | READ | No |
| `0x377424` | _rxPipelineClose | — | WRITE | No |
| `0x377468` | _rxPipelineOpen | — | READ | No |
| `0x377540` | _rxPipelineOpen | — | WRITE | No |
