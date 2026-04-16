# Global `PTR_~CEventAreaCodes_00941920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941920` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 c3 54 00 00 00 00 00`

**Decoded Value:** `0054c330`

### C-like Declaration

```c
// Global Variable: PTR_~CEventAreaCodes_00941920
// Address:  0x941920
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 c3 54 00 00 00 00 00
// Decoded value:   0054c330

pointer PTR_~CEventAreaCodes_00941920 = 0054c330;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3210e4` | CEventAreaCodes::~CEventAreaCodes | CEventAreaCodes | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x54c330` | CEventAreaCodes::~CEventAreaCodes | — | — | DATA | No |
