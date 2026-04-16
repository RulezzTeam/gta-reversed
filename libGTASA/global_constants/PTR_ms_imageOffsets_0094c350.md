# Global `PTR_ms_imageOffsets_0094c350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c350` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 29 a7 00 00 00 00 00`

**Decoded Value:** `00a72974`

### C-like Declaration

```c
// Global Variable: PTR_ms_imageOffsets_0094c350
// Address:  0x94c350
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 29 a7 00 00 00 00 00
// Decoded value:   00a72974

pointer PTR_ms_imageOffsets_0094c350 = 00a72974;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x657844` | CStreaming::LoadCdDirectory | CStreaming | READ | No |
| `0x65761c` | CStreaming::Init2 | CStreaming | READ | No |
| `0x496028` | CStreaming::GetCdImageOffset | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa72974` | — | — | — | DATA | No |
