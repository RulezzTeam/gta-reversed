# Global `iter`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd92320` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Population.cpp:1240

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: iter
// Address:  0xd92320
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.cpp:1240


int iter;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cbf38` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6cbf48` | CPopulation::AddToPopulation | CPopulation | WRITE | No |
