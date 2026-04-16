# Global `PTR_TimeLimit_009510d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9510d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 12 a8 00 00 00 00 00`

**Decoded Value:** `00a8129c`

### C-like Declaration

```c
// Global Variable: PTR_TimeLimit_009510d8
// Address:  0x9510d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 12 a8 00 00 00 00 00
// Decoded value:   00a8129c

pointer PTR_TimeLimit_009510d8 = 00a8129c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c9968` | CDarkel::StartFrenzy | CDarkel | READ | No |
| `0x4c8b74` | CDarkel::DrawMessages | CDarkel | READ | No |
| `0x4c8634` | CDarkel::Update | CDarkel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa8129c` | — | — | — | DATA | No |
