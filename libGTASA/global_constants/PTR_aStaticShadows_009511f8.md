# Global `PTR_aStaticShadows_009511f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9511f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 5b df 00 00 00 00 00`

**Decoded Value:** `00df5ba8`

### C-like Declaration

```c
// Global Variable: PTR_aStaticShadows_009511f8
// Address:  0x9511f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 5b df 00 00 00 00 00
// Decoded value:   00df5ba8

pointer PTR_aStaticShadows_009511f8 = 00df5ba8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e1b34` | CShadows::UpdateStaticShadows | CShadows | READ | No |
| `0x7dfd1c` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7e0140` | CShadows::RenderStaticShadows | CShadows | READ | No |
| `0x7dd9d0` | CShadows::GeneratePolysForStaticShadow | CShadows | READ | No |
| `0x7dd2f0` | CShadows::Init | CShadows | READ | No |
| `0x7dd774` | CShadows::StoreStaticShadow | CShadows | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdf5ba8` | — | — | — | DATA | No |
