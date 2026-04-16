# Global `PTR_Init_009448f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9448f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 4c 60 00 00 00 00 00`

**Decoded Value:** `00604c80`

### C-like Declaration

```c
// Global Variable: PTR_Init_009448f8
// Address:  0x9448f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 4c 60 00 00 00 00 00
// Decoded value:   00604c80

pointer PTR_Init_009448f8 = 00604c80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327094` | CUserDisplay::Init | CUserDisplay | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x604c80` | CUserDisplay::Init | — | — | DATA | No |
