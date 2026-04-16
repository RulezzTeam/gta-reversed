# Global `PTR_GetMouseSetUp_009458e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9458e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 ad 5d 00 00 00 00 00`

**Decoded Value:** `005dad28`

### C-like Declaration

```c
// Global Variable: PTR_GetMouseSetUp_009458e8
// Address:  0x9458e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 ad 5d 00 00 00 00 00
// Decoded value:   005dad28

pointer PTR_GetMouseSetUp_009458e8 = 005dad28;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329074` | CMousePointerStateHelper::GetMouseSetUp | CMousePointerStateHelper | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5dad28` | CMousePointerStateHelper::GetMouseSetUp | — | — | DATA | No |
