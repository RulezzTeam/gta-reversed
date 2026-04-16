# Global `PTR_IsAlive_00944258`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944258` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 af 69 00 00 00 00 00`

**Decoded Value:** `0069afc8`

### C-like Declaration

```c
// Global Variable: PTR_IsAlive_00944258
// Address:  0x944258
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 af 69 00 00 00 00 00
// Decoded value:   0069afc8

pointer PTR_IsAlive_00944258 = 0069afc8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326354` | CPed::IsAlive | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69afc8` | CPed::IsAlive | — | — | DATA | No |
