# Global `PTR_~CEventHandler_0093e2e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e2e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 06 55 00 00 00 00 00`

**Decoded Value:** `00550620`

### C-like Declaration

```c
// Global Variable: PTR_~CEventHandler_0093e2e0
// Address:  0x93e2e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 06 55 00 00 00 00 00
// Decoded value:   00550620

pointer PTR_~CEventHandler_0093e2e0 = 00550620;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a464` | CEventHandler::~CEventHandler | CEventHandler | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x550620` | CEventHandler::~CEventHandler | — | — | DATA | No |
