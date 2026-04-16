# Global `PTR_GetPedStatType_009468f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9468f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 08 6c 00 00 00 00 00`

**Decoded Value:** `006c08a4`

### C-like Declaration

```c
// Global Variable: PTR_GetPedStatType_009468f8
// Address:  0x9468f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 08 6c 00 00 00 00 00
// Decoded value:   006c08a4

pointer PTR_GetPedStatType_009468f8 = 006c08a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b094` | CPedStats::GetPedStatType | CPedStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c08a4` | CPedStats::GetPedStatType | — | — | DATA | No |
