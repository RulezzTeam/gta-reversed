# Global `loaderMutex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be368` |
| **Type** | `OSMutex` |
| **Section** | `.bss` |
| **Base Type** | `void *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** AEMP3BankLoader.cpp:237

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: loaderMutex
// Address:  0x9be368
// Type:     OSMutex
// Base type: void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEMP3BankLoader.cpp:237


void * loaderMutex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 18 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d438` | — | — | DATA | No |
| `0x4382f4` | CAEMP3BankLoader::LoadRequest | CAEMP3BankLoader | READ | No |
| `0x438354` | CAEMP3BankLoader::LoadRequest | CAEMP3BankLoader | READ | No |
| `0x438390` | CAEMP3BankLoader::LoadRequest | CAEMP3BankLoader | READ | No |
| `0x437a08` | CAEMP3BankLoader::CAEMP3BankLoader | CAEMP3BankLoader | WRITE | No |
| `0x437acc` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | READ | No |
| `0x437adc` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | WRITE | No |
| `0x437fa0` | CAEMP3BankLoader::Service | CAEMP3BankLoader | READ | No |
| `0x438254` | CAEMP3BankLoader::Service | CAEMP3BankLoader | READ | No |
| `0x437670` | AddLoaderTask | — | READ | No |
| `0x4376f4` | AddLoaderTask | — | READ | No |
| `0x437750` | HasLoadTask | — | READ | No |
| `0x4377b8` | HasLoadTask | — | READ | No |
| `0x437868` | BankLoadingThread | — | READ | No |
| `0x437874` | BankLoadingThread | — | READ | No |
| `0x437894` | BankLoadingThread | — | READ | No |
| `0x437954` | BankLoadingThread | — | READ | No |
