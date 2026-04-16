# Global `PTR_ms_CheckSum_0094c828`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c828` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 92 d9 00 00 00 00 00`

**Decoded Value:** `00d9927c`

### C-like Declaration

```c
// Global Variable: PTR_ms_CheckSum_0094c828
// Address:  0x94c828
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 92 d9 00 00 00 00 00
// Decoded value:   00d9927c

pointer PTR_ms_CheckSum_0094c828 = 00d9927c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6748f0` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x674a94` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674440` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9927c` | — | — | — | DATA | No |
