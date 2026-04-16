# Global `finishedTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be358` |
| **Type** | `OSArray<LoadTask_*>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** AEMP3BankLoader.cpp:236

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: finishedTasks
// Address:  0x9be358
// Type:     OSArray<LoadTask_*>
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEMP3BankLoader.cpp:236


OSArray<LoadTask_*> finishedTasks;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b498` | — | — | DATA | No |
| `0x3328b0` | _GLOBAL__sub_I_AEMP3BankLoader.cpp | — | WRITE | No |
| `0x3328a4` | _GLOBAL__sub_I_AEMP3BankLoader.cpp | — | PARAM | No |
| `0x4378b8` | BankLoadingThread | — | READ | No |
| `0x437924` | BankLoadingThread | — | WRITE | No |
