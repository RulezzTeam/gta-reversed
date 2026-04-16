# Global `PTR_DeleteAllTempObjects_009416b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9416b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c ef 63 00 00 00 00 00`

**Decoded Value:** `0063ef7c`

### C-like Declaration

```c
// Global Variable: PTR_DeleteAllTempObjects_009416b0
// Address:  0x9416b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c ef 63 00 00 00 00 00
// Decoded value:   0063ef7c

pointer PTR_DeleteAllTempObjects_009416b0 = 0063ef7c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320c04` | CObject::DeleteAllTempObjects | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63ef7c` | CObject::DeleteAllTempObjects | — | — | DATA | No |
