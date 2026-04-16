# Global `PTR_Display_0093da78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93da78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 b6 76 00 00 00 00 00`

**Decoded Value:** `0076b678`

### C-like Declaration

```c
// Global Variable: PTR_Display_0093da78
// Address:  0x93da78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 b6 76 00 00 00 00 00
// Decoded value:   0076b678

pointer PTR_Display_0093da78 = 0076b678;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319394` | CMessages::Display | CMessages | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x76b678` | CMessages::Display | — | — | DATA | No |
