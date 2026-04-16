# Global `PTR_ToBeStreamed_0094f358`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f358` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 05 a9 00 00 00 00 00`

**Decoded Value:** `00a9053c`

### C-like Declaration

```c
// Global Variable: PTR_ToBeStreamed_0094f358
// Address:  0x94f358
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 05 a9 00 00 00 00 00
// Decoded value:   00a9053c

pointer PTR_ToBeStreamed_0094f358 = 00a9053c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4e0b10` | CPathFind::LoadSceneForPathNodes | CPathFind | READ | No |
| `0x4e0174` | CPathFind::MarkRegionsForCoors | CPathFind | READ | No |
| `0x4e0270` | CPathFind::UpdateStreaming | CPathFind | READ | No |
| `0x4e0734` | CPathFind::UpdateStreaming | CPathFind | READ | No |
| `0x4e07a0` | CPathFind::UpdateStreaming | CPathFind | READ | No |
| `0x4e05b0` | CPathFind::UpdateStreaming | CPathFind | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa9053c` | — | — | — | DATA | No |
