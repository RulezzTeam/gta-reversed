# Global `PTR_WarGamepad_ProcessTouchpadAsPointer_00924d30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x924d30` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `6c 25 43 00 00 00 00 00`

**Decoded Value:** `0043256c`

### C-like Declaration

```c
// Global Variable: PTR_WarGamepad_ProcessTouchpadAsPointer_00924d30
// Address:  0x924d30
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 6c 25 43 00 00 00 00 00
// Decoded value:   0043256c

pointer PTR_WarGamepad_ProcessTouchpadAsPointer_00924d30 = 0043256c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x432454` | WarGamepadInit | — | READ | No |
| `0x42a07c` | NVEventJNIInit | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43256c` | WarGamepad_ProcessTouchpadAsPointer | — | — | DATA | No |
