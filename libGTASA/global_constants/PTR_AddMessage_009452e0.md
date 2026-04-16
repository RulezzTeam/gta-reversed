# Global `PTR_AddMessage_009452e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9452e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 bd 76 00 00 00 00 00`

**Decoded Value:** `0076bd28`

### C-like Declaration

```c
// Global Variable: PTR_AddMessage_009452e0
// Address:  0x9452e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 bd 76 00 00 00 00 00
// Decoded value:   0076bd28

pointer PTR_AddMessage_009452e0 = 0076bd28;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328464` | CMessages::AddMessage | CMessages | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x76bd28` | CMessages::AddMessage | — | — | DATA | No |
