# Global `s_entered_NVEventWaitForEvents,_wa_00837414`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837414` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 43 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `65 6e 74 65 72 65 64 20 4e 56 45 76 65 6e 74 57 61 69 74 46 6f 72 45 76 65 6e 74 73 2c 20 77 61 69 74 20 74 69 6d 65 20 25 64 00`

**Decoded Value:** `entered NVEventWaitForEvents, wait time %d`

### C-like Declaration

```c
// Global Variable: s_entered_NVEventWaitForEvents,_wa_00837414
// Address:  0x837414
// Type:     string
// Size:     43 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 65 6e 74 65 72 65 64 20 4e 56 45 76 65 6e 74 57 61 69 74 46 6f 72 45 76 65 6e 74 73 2c 20 77 61 69 74 20 74 69 6d 65 20 25 64 00
// Decoded value:   entered NVEventWaitForEvents, wait time %d

const char* s_entered_NVEventWaitForEvents,_wa_00837414 = "entered NVEventWaitForEvents, wait time %d";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x427bb8` | NVEventWaitForEvents | — | PARAM | No |
