# Global `loaderSemaphore`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be328` |
| **Type** | `OSSemaphore` |
| **Section** | `.bss` |
| **Base Type** | `void *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** AEMP3BankLoader.cpp:49

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: loaderSemaphore
// Address:  0x9be328
// Type:     OSSemaphore
// Base type: void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEMP3BankLoader.cpp:49


void * loaderSemaphore;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c8f0` | — | — | DATA | No |
| `0x4379e4` | CAEMP3BankLoader::CAEMP3BankLoader | CAEMP3BankLoader | WRITE | No |
| `0x437a74` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | READ | No |
| `0x437a9c` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | READ | No |
| `0x437aa8` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | WRITE | No |
| `0x437718` | AddLoaderTask | — | READ | No |
| `0x437858` | BankLoadingThread | — | READ | No |
