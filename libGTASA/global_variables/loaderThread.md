# Global `loaderThread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be320` |
| **Type** | `OSThreadHandle` |
| **Section** | `.bss` |
| **Base Type** | `void *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** AEMP3BankLoader.cpp:48

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: loaderThread
// Address:  0x9be320
// Type:     OSThreadHandle
// Base type: void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEMP3BankLoader.cpp:48


void * loaderThread;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eef8` | — | — | DATA | No |
| `0x437a2c` | CAEMP3BankLoader::CAEMP3BankLoader | CAEMP3BankLoader | WRITE | No |
| `0x437a8c` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | READ | No |
| `0x437a94` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | READ | No |
| `0x437aa0` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | WRITE | No |
