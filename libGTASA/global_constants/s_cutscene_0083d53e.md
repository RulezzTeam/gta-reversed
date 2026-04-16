# Global `s_cutscene_0083d53e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83d53e` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 75 74 73 63 65 6e 65 00`

**Decoded Value:** `cutscene`

### C-like Declaration

```c
// Global Variable: s_cutscene_0083d53e
// Address:  0x83d53e
// Type:     TerminatedCString
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 75 74 73 63 65 6e 65 00
// Decoded value:   cutscene

const char* s_cutscene_0083d53e = "cutscene";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65b6d8` | CGame::InitialiseRenderWare | CGame | PARAM | No |
| `0x452be0` | AddAmazonFiles | — | PARAM | No |
| `0x6562c8` | CFileLoader::LoadTXDParent | CFileLoader | PARAM | No |
