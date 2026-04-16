# Global `PTR_StillToFadeOut_009510e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9510e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `71 92 d9 00 00 00 00 00`

**Decoded Value:** `00d99271`

### C-like Declaration

```c
// Global Variable: PTR_StillToFadeOut_009510e8
// Address:  0x9510e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 71 92 d9 00 00 00 00 00
// Decoded value:   00d99271

pointer PTR_StillToFadeOut_009510e8 = 00d99271;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d7efc` | DoFade | — | READ | No |
| `0x6d41b0` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd99271` | — | — | — | DATA | No |
