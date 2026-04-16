# Global `PTR_usingRespectCheat_0094dcf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dcf0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1d 6b cd 00 00 00 00 00`

**Decoded Value:** `00cd6b1d`

### C-like Declaration

```c
// Global Variable: PTR_usingRespectCheat_0094dcf0
// Address:  0x94dcf0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1d 6b cd 00 00 00 00 00
// Decoded value:   00cd6b1d

pointer PTR_usingRespectCheat_0094dcf0 = 00cd6b1d;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fa7dc` | CStats::Init | CStats | READ | No |
| `0x5fe324` | CStats::UpdateRespectStat | CStats | READ | No |
| `0x5fe48c` | CStats::UpdateRespectStat | CStats | READ | No |
| `0x5fe478` | CStats::UpdateRespectStat | CStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcd6b1d` | — | — | — | DATA | No |
