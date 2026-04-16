# Global `s_BankLoaderMutex_00838f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x838f70` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `42 61 6e 6b 4c 6f 61 64 65 72 4d 75 74 65 78 00`

**Decoded Value:** `BankLoaderMutex`

### C-like Declaration

```c
// Global Variable: s_BankLoaderMutex_00838f70
// Address:  0x838f70
// Type:     TerminatedCString
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 42 61 6e 6b 4c 6f 61 64 65 72 4d 75 74 65 78 00
// Decoded value:   BankLoaderMutex

const char* s_BankLoaderMutex_00838f70 = "BankLoaderMutex";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4379ec` | CAEMP3BankLoader::CAEMP3BankLoader | CAEMP3BankLoader | PARAM | No |
