# Global `PTR_strrchr_00945670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945670` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 e5 e3 00 00 00 00 00`

**Decoded Value:** `00e3e578`

### C-like Declaration

```c
// Global Variable: PTR_strrchr_00945670
// Address:  0x945670
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 e5 e3 00 00 00 00 00
// Decoded value:   00e3e578

pointer PTR_strrchr_00945670 = 00e3e578;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328b84` | <EXTERNAL>::strrchr | <EXTERNAL> | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3e578` | <EXTERNAL>::strrchr | — | — | DATA | No |
