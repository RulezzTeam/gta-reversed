# Global `PTR_CheckPoolsEmpty_00948458`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948458` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 23 5f 00 00 00 00 00`

**Decoded Value:** `005f233c`

### C-like Declaration

```c
// Global Variable: PTR_CheckPoolsEmpty_00948458
// Address:  0x948458
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 23 5f 00 00 00 00 00
// Decoded value:   005f233c

pointer PTR_CheckPoolsEmpty_00948458 = 005f233c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e754` | CPools::CheckPoolsEmpty | CPools | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f233c` | CPools::CheckPoolsEmpty | — | — | DATA | No |
