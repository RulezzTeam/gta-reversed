# Global `killLoaderThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be330` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** AEMP3BankLoader.cpp:51

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: killLoaderThread
// Address:  0x9be330
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEMP3BankLoader.cpp:51


bool killLoaderThread;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b0b8` | — | — | DATA | No |
| `0x438a2c` | LoadTask::Load | LoadTask | READ | No |
| `0x437a7c` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | WRITE | No |
| `0x437804` | BankLoadingThread | — | READ | No |
| `0x437860` | BankLoadingThread | — | READ | No |
| `0x437978` | BankLoadingThread | — | READ | No |
| `0x43784c` | BankLoadingThread | — | READ | No |
