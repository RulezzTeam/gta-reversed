# Global `PTR_DoGameSpecificStuffAfterSucessLoad_00941b08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941b08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 41 6d 00 00 00 00 00`

**Decoded Value:** `006d4124`

### C-like Declaration

```c
// Global Variable: PTR_DoGameSpecificStuffAfterSucessLoad_00941b08
// Address:  0x941b08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 41 6d 00 00 00 00 00
// Decoded value:   006d4124

pointer PTR_DoGameSpecificStuffAfterSucessLoad_00941b08 = 006d4124;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3214b4` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d4124` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | — | — | DATA | No |
