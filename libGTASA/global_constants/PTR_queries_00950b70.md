# Global `PTR_queries_00950b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950b70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 4f 9b 00 00 00 00 00`

**Decoded Value:** `009b4ff8`

### C-like Declaration

```c
// Global Variable: PTR_queries_00950b70
// Address:  0x950b70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 4f 9b 00 00 00 00 00
// Decoded value:   009b4ff8

pointer PTR_queries_00950b70 = 009b4ff8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x332598` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | READ | No |
| `0x425c50` | LIB_LeaderboardQueryFinished | — | READ | No |
| `0x42588c` | AND_OnLeaderboardQuery | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b4ff8` | — | — | — | DATA | No |
