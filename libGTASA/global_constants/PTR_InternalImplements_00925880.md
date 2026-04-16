# Global `PTR_InternalImplements_00925880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x925880` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `10 08 45 00 00 00 00 00`

**Decoded Value:** `00450810`

### C-like Declaration

```c
// Global Variable: PTR_InternalImplements_00925880
// Address:  0x925880
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 10 08 45 00 00 00 00 00
// Decoded value:   00450810

undefined * PTR_InternalImplements_00925880 = 00450810;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x452038` | CHIDKeyboardPC::~CHIDKeyboardPC | CHIDKeyboardPC | DATA | No |
| `0x4515ec` | CHIDKeyboard::~CHIDKeyboard | CHIDKeyboard | DATA | No |
| `0x44c30c` | CHIDKeyboard::CHIDKeyboard | CHIDKeyboard | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x450810` | CHIDKeyboard::InternalImplements | — | — | DATA | No |
