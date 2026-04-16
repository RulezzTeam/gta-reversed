# Global `PTR_AddCounter_00940bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940bd0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 b1 4d 00 00 00 00 00`

**Decoded Value:** `004db1a0`

### C-like Declaration

```c
// Global Variable: PTR_AddCounter_00940bd0
// Address:  0x940bd0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 b1 4d 00 00 00 00 00
// Decoded value:   004db1a0

pointer PTR_AddCounter_00940bd0 = 004db1a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f644` | COnscreenTimer::AddCounter | COnscreenTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4db1a0` | COnscreenTimer::AddCounter | — | — | DATA | No |
