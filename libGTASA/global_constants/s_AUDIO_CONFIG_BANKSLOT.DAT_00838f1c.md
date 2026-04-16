# Global `s_AUDIO\CONFIG\BANKSLOT.DAT_00838f1c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x838f1c` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 26 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 55 44 49 4f 5c 43 4f 4e 46 49 47 5c 42 41 4e 4b 53 4c 4f 54 2e 44 41 54 00`

**Decoded Value:** `AUDIO\\CONFIG\\BANKSLOT.DAT`

### C-like Declaration

```c
// Global Variable: s_AUDIO\CONFIG\BANKSLOT.DAT_00838f1c
// Address:  0x838f1c
// Type:     TerminatedCString
// Size:     26 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 55 44 49 4f 5c 43 4f 4e 46 49 47 5c 42 41 4e 4b 53 4c 4f 54 2e 44 41 54 00
// Decoded value:   AUDIO\CONFIG\BANKSLOT.DAT

const char* s_AUDIO\CONFIG\BANKSLOT.DAT_00838f1c = "AUDIO\\CONFIG\\BANKSLOT.DAT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x437354` | CAEBankLoader::LoadBankSlotFile | CAEBankLoader | PARAM | No |
