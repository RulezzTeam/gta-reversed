# Global `PTR_Initialise_00943b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943b50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 6e 7d 00 00 00 00 00`

**Decoded Value:** `007d6e30`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_00943b50
// Address:  0x943b50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 6e 7d 00 00 00 00 00
// Decoded value:   007d6e30

pointer PTR_Initialise_00943b50 = 007d6e30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325544` | CPostEffects::Initialise | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7d6e30` | CPostEffects::Initialise | — | — | DATA | No |
