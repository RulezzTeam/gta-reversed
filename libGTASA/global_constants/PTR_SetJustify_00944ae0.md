# Global `PTR_SetJustify_00944ae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944ae0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc f1 7c 00 00 00 00 00`

**Decoded Value:** `007cf1cc`

### C-like Declaration

```c
// Global Variable: PTR_SetJustify_00944ae0
// Address:  0x944ae0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc f1 7c 00 00 00 00 00
// Decoded value:   007cf1cc

pointer PTR_SetJustify_00944ae0 = 007cf1cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327464` | CFont::SetJustify | CFont | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7cf1cc` | CFont::SetJustify | — | — | DATA | No |
