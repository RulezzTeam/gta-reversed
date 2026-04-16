# Global `PTR_GetModelInfo_00941bb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941bb8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc c6 55 00 00 00 00 00`

**Decoded Value:** `0055c6cc`

### C-like Declaration

```c
// Global Variable: PTR_GetModelInfo_00941bb8
// Address:  0x941bb8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc c6 55 00 00 00 00 00
// Decoded value:   0055c6cc

pointer PTR_GetModelInfo_00941bb8 = 0055c6cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321614` | CModelInfo::GetModelInfo | CModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55c6cc` | CModelInfo::GetModelInfo | — | — | DATA | No |
