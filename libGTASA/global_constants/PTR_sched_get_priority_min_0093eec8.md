# Global `PTR_sched_get_priority_min_0093eec8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93eec8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 e1 e3 00 00 00 00 00`

**Decoded Value:** `00e3e108`

### C-like Declaration

```c
// Global Variable: PTR_sched_get_priority_min_0093eec8
// Address:  0x93eec8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 e1 e3 00 00 00 00 00
// Decoded value:   00e3e108

pointer PTR_sched_get_priority_min_0093eec8 = 00e3e108;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31bc34` | <EXTERNAL>::sched_get_priority_min | <EXTERNAL> | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3e108` | <EXTERNAL>::sched_get_priority_min | — | — | DATA | No |
