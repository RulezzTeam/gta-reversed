# Global `CarGeneratorArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda27b0` |
| **Type** | `CCarGenerator[500]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16000 bytes |

## Comments

**EOL Comment:** cargen.h:161

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: CarGeneratorArray
// Address:  0xda27b0
// Type:     CCarGenerator[500]
// Size:     16000 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  cargen.h:161


CCarGenerator[500] CarGeneratorArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ccb0` | — | — | DATA | No |
| `0x6800cc` | CTheCarGenerators::Save | CTheCarGenerators | READ | No |
| `0x7905c0` | CTheCarGenerators::Process | CTheCarGenerators | PARAM | No |
