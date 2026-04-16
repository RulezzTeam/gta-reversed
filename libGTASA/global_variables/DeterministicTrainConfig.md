# Global `DeterministicTrainConfig`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb305c` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** train.cpp:2817

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DeterministicTrainConfig
// Address:  0xdb305c
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  train.cpp:2817


sdword DeterministicTrainConfig;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a40c0` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a40f8` | CTrain::DoTrainGenerationAndRemoval | CTrain | WRITE | No |
