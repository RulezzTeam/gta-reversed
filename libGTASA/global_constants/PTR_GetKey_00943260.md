# Global `PTR_GetKey_00943260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943260` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 72 5d 00 00 00 00 00`

**Decoded Value:** `005d7244`

### C-like Declaration

```c
// Global Variable: PTR_GetKey_00943260
// Address:  0x943260
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 72 5d 00 00 00 00 00
// Decoded value:   005d7244

pointer PTR_GetKey_00943260 = 005d7244;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324364` | CKeyGen::GetKey | CKeyGen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7244` | CKeyGen::GetKey | — | — | DATA | No |
