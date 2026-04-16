# Global `PTR_StopAll_00941270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941270` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 e5 75 00 00 00 00 00`

**Decoded Value:** `0075e560`

### C-like Declaration

```c
// Global Variable: PTR_StopAll_00941270
// Address:  0x941270
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 e5 75 00 00 00 00 00
// Decoded value:   0075e560

pointer PTR_StopAll_00941270 = 0075e560;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320384` | CTaskComplexFacial::StopAll | CTaskComplexFacial | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x75e560` | CTaskComplexFacial::StopAll | — | — | DATA | No |
