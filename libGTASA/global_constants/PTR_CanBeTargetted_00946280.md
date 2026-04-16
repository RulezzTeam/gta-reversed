# Global `PTR_CanBeTargetted_00946280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946280` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 ee 63 00 00 00 00 00`

**Decoded Value:** `0063eea4`

### C-like Declaration

```c
// Global Variable: PTR_CanBeTargetted_00946280
// Address:  0x946280
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 ee 63 00 00 00 00 00
// Decoded value:   0063eea4

pointer PTR_CanBeTargetted_00946280 = 0063eea4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a3a4` | CObject::CanBeTargetted | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63eea4` | CObject::CanBeTargetted | — | — | DATA | No |
