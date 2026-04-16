# Global `PTR_GetUppercaseKey_00947d20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947d20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 72 5d 00 00 00 00 00`

**Decoded Value:** `005d7280`

### C-like Declaration

```c
// Global Variable: PTR_GetUppercaseKey_00947d20
// Address:  0x947d20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 72 5d 00 00 00 00 00
// Decoded value:   005d7280

pointer PTR_GetUppercaseKey_00947d20 = 005d7280;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d8e4` | CKeyGen::GetUppercaseKey | CKeyGen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7280` | CKeyGen::GetUppercaseKey | — | — | DATA | No |
