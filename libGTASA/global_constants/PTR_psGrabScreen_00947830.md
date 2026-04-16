# Global `PTR_psGrabScreen_00947830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947830` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c a8 80 00 00 00 00 00`

**Decoded Value:** `0080a85c`

### C-like Declaration

```c
// Global Variable: PTR_psGrabScreen_00947830
// Address:  0x947830
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c a8 80 00 00 00 00 00
// Decoded value:   0080a85c

pointer PTR_psGrabScreen_00947830 = 0080a85c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32cf04` | psGrabScreen | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x80a85c` | psGrabScreen | — | — | DATA | No |
