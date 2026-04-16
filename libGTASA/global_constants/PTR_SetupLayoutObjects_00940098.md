# Global `PTR_SetupLayoutObjects_00940098`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940098` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c ee 46 00 00 00 00 00`

**Decoded Value:** `0046ee5c`

### C-like Declaration

```c
// Global Variable: PTR_SetupLayoutObjects_00940098
// Address:  0x940098
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c ee 46 00 00 00 00 00
// Decoded value:   0046ee5c

pointer PTR_SetupLayoutObjects_00940098 = 0046ee5c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31dfd4` | CTouchInterface::SetupLayoutObjects | CTouchInterface | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x46ee5c` | CTouchInterface::SetupLayoutObjects | — | — | DATA | No |
