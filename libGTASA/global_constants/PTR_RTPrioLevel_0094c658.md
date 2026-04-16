# Global `PTR_RTPrioLevel_0094c658`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c658` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 e2 e3 00 00 00 00 00`

**Decoded Value:** `00e3e2e8`

### C-like Declaration

```c
// Global Variable: PTR_RTPrioLevel_0094c658
// Address:  0x94c658
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 e2 e3 00 00 00 00 00
// Decoded value:   00e3e2e8

pointer PTR_RTPrioLevel_0094c658 = 00e3e2e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fde70` | alc_initconfig | — | READ | No |
| `0x41572c` | SetRTPriority | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3e2e8` | — | — | — | DATA | No |
