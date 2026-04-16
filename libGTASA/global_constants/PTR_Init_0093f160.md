# Global `PTR_Init_0093f160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f160` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 1d 66 00 00 00 00 00`

**Decoded Value:** `00661d00`

### C-like Declaration

```c
// Global Variable: PTR_Init_0093f160
// Address:  0x93f160
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 1d 66 00 00 00 00 00
// Decoded value:   00661d00

pointer PTR_Init_0093f160 = 00661d00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c164` | InteriorManager_c::Init | InteriorManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x661d00` | InteriorManager_c::Init | — | — | DATA | No |
