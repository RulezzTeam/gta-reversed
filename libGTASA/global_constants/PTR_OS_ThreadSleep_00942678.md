# Global `PTR_OS_ThreadSleep_00942678`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942678` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 fe 41 00 00 00 00 00`

**Decoded Value:** `0041fe08`

### C-like Declaration

```c
// Global Variable: PTR_OS_ThreadSleep_00942678
// Address:  0x942678
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 fe 41 00 00 00 00 00
// Decoded value:   0041fe08

pointer PTR_OS_ThreadSleep_00942678 = 0041fe08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322b94` | OS_ThreadSleep | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x41fe08` | OS_ThreadSleep | — | — | DATA | No |
