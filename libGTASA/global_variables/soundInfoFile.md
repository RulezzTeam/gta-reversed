# Global `soundInfoFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be318` |
| **Type** | `u_native` |
| **Section** | `.bss` |
| **Base Type** | `ulong` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** AEMP3BankLoader.cpp:43

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: soundInfoFile
// Address:  0x9be318
// Type:     u_native
// Base type: ulong
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEMP3BankLoader.cpp:43


ulong soundInfoFile;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ee40` | — | — | DATA | No |
| `0x438db4` | LoadTask::TryLoadSound | LoadTask | READ | No |
| `0x438dc4` | LoadTask::TryLoadSound | LoadTask | READ | No |
| `0x437ae0` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | READ | No |
| `0x437ae8` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | WRITE | No |
| `0x437e10` | CAEMP3BankLoader::Initialise | CAEMP3BankLoader | WRITE | No |
| `0x437e98` | CAEMP3BankLoader::Initialise | CAEMP3BankLoader | READ | No |
