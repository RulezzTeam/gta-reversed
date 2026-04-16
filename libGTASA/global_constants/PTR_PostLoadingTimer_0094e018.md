# Global `PTR_PostLoadingTimer_0094e018`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e018` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 95 cb 00 00 00 00 00`

**Decoded Value:** `00cb954c`

### C-like Declaration

```c
// Global Variable: PTR_PostLoadingTimer_0094e018
// Address:  0x94e018
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 95 cb 00 00 00 00 00
// Decoded value:   00cb954c

pointer PTR_PostLoadingTimer_0094e018 = 00cb954c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x59ab98` | IsPostLoading | — | READ | No |
| `0x59ac20` | SetPostLoadingTimer | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcb954c` | — | — | — | DATA | No |
