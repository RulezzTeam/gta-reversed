# Global `s_DATA\SCRIPT\SCRIPTV1.IMG_00857a4d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x857a4d` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 25 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `44 41 54 41 5c 53 43 52 49 50 54 5c 53 43 52 49 50 54 56 31 2e 49 4d 47 00`

**Decoded Value:** `DATA\\SCRIPT\\SCRIPTV1.IMG`

### C-like Declaration

```c
// Global Variable: s_DATA\SCRIPT\SCRIPTV1.IMG_00857a4d
// Address:  0x857a4d
// Type:     TerminatedCString
// Size:     25 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 44 41 54 41 5c 53 43 52 49 50 54 5c 53 43 52 49 50 54 56 31 2e 49 4d 47 00
// Decoded value:   DATA\SCRIPT\SCRIPTV1.IMG

const char* s_DATA\SCRIPT\SCRIPTV1.IMG_00857a4d = "DATA\\SCRIPT\\SCRIPTV1.IMG";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6521ac` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
