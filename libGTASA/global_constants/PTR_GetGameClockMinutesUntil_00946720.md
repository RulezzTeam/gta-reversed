# Global `PTR_GetGameClockMinutesUntil_00946720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946720` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 20 5c 00 00 00 00 00`

**Decoded Value:** `005c2014`

### C-like Declaration

```c
// Global Variable: PTR_GetGameClockMinutesUntil_00946720
// Address:  0x946720
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 20 5c 00 00 00 00 00
// Decoded value:   005c2014

pointer PTR_GetGameClockMinutesUntil_00946720 = 005c2014;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ace4` | CClock::GetGameClockMinutesUntil | CClock | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5c2014` | CClock::GetGameClockMinutesUntil | — | — | DATA | No |
