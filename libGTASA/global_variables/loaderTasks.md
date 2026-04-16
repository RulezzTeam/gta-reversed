# Global `loaderTasks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be348` |
| **Type** | `OSArray<LoadTask_*>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** AEMP3BankLoader.cpp:235

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: loaderTasks
// Address:  0x9be348
// Type:     OSArray<LoadTask_*>
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEMP3BankLoader.cpp:235


OSArray<LoadTask_*> loaderTasks;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e2b0` | — | — | DATA | No |
| `0x332890` | _GLOBAL__sub_I_AEMP3BankLoader.cpp | — | WRITE | No |
| `0x332884` | _GLOBAL__sub_I_AEMP3BankLoader.cpp | — | PARAM | No |
| `0x437684` | AddLoaderTask | — | READ | No |
| `0x4376dc` | AddLoaderTask | — | WRITE | No |
