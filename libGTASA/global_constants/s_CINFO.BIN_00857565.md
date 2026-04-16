# Global `s_CINFO.BIN_00857565`

| Property | Value |
| -------- | ----- |
| **Address** | `0x857565` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `43 49 4e 46 4f 2e 42 49 4e 00`

**Decoded Value:** `CINFO.BIN`

### C-like Declaration

```c
// Global Variable: s_CINFO.BIN_00857565
// Address:  0x857565
// Type:     TerminatedCString
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 43 49 4e 46 4f 2e 42 49 4e 00
// Decoded value:   CINFO.BIN

const char* s_CINFO.BIN_00857565 = "CINFO.BIN";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x98b7b0` | — | — | DATA | No |
| `0x6512b0` | CColAccel::startCache | CColAccel | PARAM | No |
| `0x651560` | CColAccel::endCache | CColAccel | PARAM | No |
