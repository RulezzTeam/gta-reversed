# Global `SkipBankLoader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dce8` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** AEMP3BankLoader.cpp:266

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: SkipBankLoader
// Address:  0x95dce8
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  AEMP3BankLoader.cpp:266

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

int SkipBankLoader = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d9b8` | — | — | DATA | No |
| `0x80a4fc` | DoGameState | — | WRITE | No |
| `0x437838` | BankLoadingThread | — | READ | No |
| `0x437964` | BankLoadingThread | — | READ | No |
| `0x437974` | BankLoadingThread | — | WRITE | No |
