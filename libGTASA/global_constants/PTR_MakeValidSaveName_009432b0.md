# Global `PTR_MakeValidSaveName_009432b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9432b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 5a 67 00 00 00 00 00`

**Decoded Value:** `00675a20`

### C-like Declaration

```c
// Global Variable: PTR_MakeValidSaveName_009432b0
// Address:  0x9432b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 5a 67 00 00 00 00 00
// Decoded value:   00675a20

pointer PTR_MakeValidSaveName_009432b0 = 00675a20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324404` | CGenericGameStorage::MakeValidSaveName | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x675a20` | CGenericGameStorage::MakeValidSaveName | — | — | DATA | No |
