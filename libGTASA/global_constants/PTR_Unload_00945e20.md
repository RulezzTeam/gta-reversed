# Global `PTR_Unload_00945e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945e20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 db 76 00 00 00 00 00`

**Decoded Value:** `0076db10`

### C-like Declaration

```c
// Global Variable: PTR_Unload_00945e20
// Address:  0x945e20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 db 76 00 00 00 00 00
// Decoded value:   0076db10

pointer PTR_Unload_00945e20 = 0076db10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329ae4` | CText::Unload | CText | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x76db10` | CText::Unload | — | — | DATA | No |
