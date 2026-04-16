# Global `s_examining_event_type_[%d]:_%s_00838775`

| Property | Value |
| -------- | ----- |
| **Address** | `0x838775` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 30 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `65 78 61 6d 69 6e 69 6e 67 20 65 76 65 6e 74 20 74 79 70 65 20 5b 25 64 5d 3a 20 25 73 00`

**Decoded Value:** `examining event type [%d]: %s`

### C-like Declaration

```c
// Global Variable: s_examining_event_type_[%d]:_%s_00838775
// Address:  0x838775
// Type:     string
// Size:     30 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 65 78 61 6d 69 6e 69 6e 67 20 65 76 65 6e 74 20 74 79 70 65 20 5b 25 64 5d 3a 20 25 73 00
// Decoded value:   examining event type [%d]: %s

const char* s_examining_event_type_[%d]:_%s_00838775 = "examining event type [%d]: %s";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x427d90` | scanForEvents | — | PARAM | No |
