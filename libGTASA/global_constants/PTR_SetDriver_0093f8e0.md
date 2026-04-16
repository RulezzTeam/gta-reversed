# Global `PTR_SetDriver_0093f8e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f8e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 82 7a 00 00 00 00 00`

**Decoded Value:** `007a8250`

### C-like Declaration

```c
// Global Variable: PTR_SetDriver_0093f8e0
// Address:  0x93f8e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 82 7a 00 00 00 00 00
// Decoded value:   007a8250

pointer PTR_SetDriver_0093f8e0 = 007a8250;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31d064` | CVehicle::SetDriver | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a8250` | CVehicle::SetDriver | — | — | DATA | No |
