# Global `PTR_Init_0093f080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f080` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 ae 62 00 00 00 00 00`

**Decoded Value:** `0062ae30`

### C-like Declaration

```c
// Global Variable: PTR_Init_0093f080
// Address:  0x93f080
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 ae 62 00 00 00 00 00
// Decoded value:   0062ae30

pointer PTR_Init_0093f080 = 0062ae30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31bfa4` | Interior_c::Init | Interior_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x62ae30` | Interior_c::Init | — | — | DATA | No |
