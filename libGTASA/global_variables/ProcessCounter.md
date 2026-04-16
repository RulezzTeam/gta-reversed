# Global `ProcessCounter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda6634` |
| **Type** | `UInt8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** cargen.h:166

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ProcessCounter
// Address:  0xda6634
// Type:     UInt8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  cargen.h:166


uchar ProcessCounter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b780` | — | — | DATA | No |
| `0x68006c` | CTheCarGenerators::Save | CTheCarGenerators | PARAM | No |
| `0x680198` | CTheCarGenerators::Load | CTheCarGenerators | PARAM | No |
| `0x790594` | CTheCarGenerators::Process | CTheCarGenerators | READ | No |
| `0x7905a8` | CTheCarGenerators::Process | CTheCarGenerators | WRITE | No |
| `0x7907c4` | CTheCarGenerators::Init | CTheCarGenerators | WRITE | No |
