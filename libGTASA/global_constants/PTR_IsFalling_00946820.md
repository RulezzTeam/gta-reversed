# Global `PTR_IsFalling_00946820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946820` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 47 74 00 00 00 00 00`

**Decoded Value:** `007447f8`

### C-like Declaration

```c
// Global Variable: PTR_IsFalling_00946820
// Address:  0x946820
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 47 74 00 00 00 00 00
// Decoded value:   007447f8

pointer PTR_IsFalling_00946820 = 007447f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32aee4` | CTaskComplexFallAndGetUp::IsFalling | CTaskComplexFallAndGetUp | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7447f8` | CTaskComplexFallAndGetUp::IsFalling | — | — | DATA | No |
