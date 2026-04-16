# Global `NumOfCarGenerators`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda6630` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** cargen.h:162

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumOfCarGenerators
// Address:  0xda6630
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  cargen.h:162


sdword NumOfCarGenerators;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9515b8` | — | — | DATA | No |
| `0x68018c` | CTheCarGenerators::Load | CTheCarGenerators | PARAM | No |
| `0x6801b4` | CTheCarGenerators::Load | CTheCarGenerators | READ | No |
| `0x6801f0` | CTheCarGenerators::Load | CTheCarGenerators | READ | No |
| `0x790724` | CTheCarGenerators::CreateCarGenerator | CTheCarGenerators | READ | No |
| `0x79075c` | CTheCarGenerators::CreateCarGenerator | CTheCarGenerators | WRITE | No |
| `0x790788` | CTheCarGenerators::RemoveCarGenerators | CTheCarGenerators | READ | No |
| `0x790794` | CTheCarGenerators::RemoveCarGenerators | CTheCarGenerators | WRITE | No |
| `0x7907b8` | CTheCarGenerators::Init | CTheCarGenerators | WRITE | No |
