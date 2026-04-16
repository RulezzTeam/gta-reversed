# Global `lastHandle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be340` |
| **Type** | `OSFile` |
| **Section** | `.bss` |
| **Base Type** | `void *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** AEMP3BankLoader.cpp:57

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastHandle
// Address:  0x9be340
// Type:     OSFile
// Base type: void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEMP3BankLoader.cpp:57


void * lastHandle;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d970` | — | — | DATA | No |
| `0x438ca8` | LoadTask::TryLoadSound | LoadTask | READ | No |
| `0x438cbc` | LoadTask::TryLoadSound | LoadTask | PARAM | No |
| `0x438d10` | LoadTask::TryLoadSound | LoadTask | READ | No |
