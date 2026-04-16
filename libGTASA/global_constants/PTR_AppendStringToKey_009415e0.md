# Global `PTR_AppendStringToKey_009415e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9415e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 72 5d 00 00 00 00 00`

**Decoded Value:** `005d72e4`

### C-like Declaration

```c
// Global Variable: PTR_AppendStringToKey_009415e0
// Address:  0x9415e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 72 5d 00 00 00 00 00
// Decoded value:   005d72e4

pointer PTR_AppendStringToKey_009415e0 = 005d72e4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320a64` | CKeyGen::AppendStringToKey | CKeyGen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d72e4` | CKeyGen::AppendStringToKey | — | — | DATA | No |
