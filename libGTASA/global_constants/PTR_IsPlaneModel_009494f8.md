# Global `PTR_IsPlaneModel_009494f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9494f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c ce 55 00 00 00 00 00`

**Decoded Value:** `0055ce0c`

### C-like Declaration

```c
// Global Variable: PTR_IsPlaneModel_009494f8
// Address:  0x9494f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c ce 55 00 00 00 00 00
// Decoded value:   0055ce0c

pointer PTR_IsPlaneModel_009494f8 = 0055ce0c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330894` | CModelInfo::IsPlaneModel | CModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55ce0c` | CModelInfo::IsPlaneModel | — | — | DATA | No |
