# Global `PTR_sched_get_priority_max_009449a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9449a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 e4 e3 00 00 00 00 00`

**Decoded Value:** `00e3e4c8`

### C-like Declaration

```c
// Global Variable: PTR_sched_get_priority_max_009449a8
// Address:  0x9449a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 e4 e3 00 00 00 00 00
// Decoded value:   00e3e4c8

pointer PTR_sched_get_priority_max_009449a8 = 00e3e4c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3271f4` | <EXTERNAL>::sched_get_priority_max | <EXTERNAL> | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3e4c8` | <EXTERNAL>::sched_get_priority_max | — | — | DATA | No |
