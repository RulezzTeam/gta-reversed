# Global `s_data\procobj.dat_00854c87`

| Property | Value |
| -------- | ----- |
| **Address** | `0x854c87` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 17 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `64 61 74 61 5c 70 72 6f 63 6f 62 6a 2e 64 61 74 00`

**Decoded Value:** `data\\procobj.dat`

### C-like Declaration

```c
// Global Variable: s_data\procobj.dat_00854c87
// Address:  0x854c87
// Type:     TerminatedCString
// Size:     17 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 64 61 74 61 5c 70 72 6f 63 6f 62 6a 2e 64 61 74 00
// Decoded value:   data\procobj.dat

const char* s_data\procobj.dat_00854c87 = "data\\procobj.dat";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6404e0` | ProcObjectMan_c::LoadDataFile | ProcObjectMan_c | PARAM | No |
