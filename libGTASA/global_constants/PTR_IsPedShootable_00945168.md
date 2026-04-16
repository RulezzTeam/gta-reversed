# Global `PTR_IsPedShootable_00945168`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945168` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc af 69 00 00 00 00 00`

**Decoded Value:** `0069afdc`

### C-like Declaration

```c
// Global Variable: PTR_IsPedShootable_00945168
// Address:  0x945168
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc af 69 00 00 00 00 00
// Decoded value:   0069afdc

pointer PTR_IsPedShootable_00945168 = 0069afdc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328174` | CPed::IsPedShootable | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69afdc` | CPed::IsPedShootable | — | — | DATA | No |
