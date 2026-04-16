# Global `s_unknown_event_type!_008373f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8373f8` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 20 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `75 6e 6b 6e 6f 77 6e 20 65 76 65 6e 74 20 74 79 70 65 21 00`

**Decoded Value:** `unknown event type!`

### C-like Declaration

```c
// Global Variable: s_unknown_event_type!_008373f8
// Address:  0x8373f8
// Type:     string
// Size:     20 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 75 6e 6b 6e 6f 77 6e 20 65 76 65 6e 74 20 74 79 70 65 21 00
// Decoded value:   unknown event type!

const char* s_unknown_event_type!_008373f8 = "unknown event type!";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4278b4` | NVEventGetEventStr | — | DATA | No |
| `0x427d74` | scanForEvents | — | PARAM | No |
| `0x427ce0` | scanForEvents | — | PARAM | No |
