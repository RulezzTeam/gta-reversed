# Global `bankInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be308` |
| **Type** | `OSArray<BankData>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** AEMP3BankLoader.cpp:42

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bankInfo
// Address:  0x9be308
// Type:     OSArray<BankData>
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEMP3BankLoader.cpp:42


OSArray<BankData> bankInfo;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b5f8` | — | — | DATA | No |
| `0x332870` | _GLOBAL__sub_I_AEMP3BankLoader.cpp | — | WRITE | No |
| `0x332860` | _GLOBAL__sub_I_AEMP3BankLoader.cpp | — | PARAM | No |
| `0x437e24` | CAEMP3BankLoader::Initialise | CAEMP3BankLoader | READ | No |
| `0x437e68` | CAEMP3BankLoader::Initialise | CAEMP3BankLoader | WRITE | No |
| `0x437ea8` | CAEMP3BankLoader::Initialise | CAEMP3BankLoader | READ | No |
| `0x437efc` | CAEMP3BankLoader::Initialise | CAEMP3BankLoader | WRITE | No |
