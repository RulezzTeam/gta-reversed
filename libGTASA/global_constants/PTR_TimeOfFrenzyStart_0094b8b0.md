# Global `PTR_TimeOfFrenzyStart_0094b8b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b8b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 12 a8 00 00 00 00 00`

**Decoded Value:** `00a812a4`

### C-like Declaration

```c
// Global Variable: PTR_TimeOfFrenzyStart_0094b8b0
// Address:  0x94b8b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 12 a8 00 00 00 00 00
// Decoded value:   00a812a4

pointer PTR_TimeOfFrenzyStart_0094b8b0 = 00a812a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c997c` | CDarkel::StartFrenzy | CDarkel | READ | No |
| `0x4c8a80` | CDarkel::DrawMessages | CDarkel | READ | No |
| `0x4c8acc` | CDarkel::DrawMessages | CDarkel | READ | No |
| `0x4c8fb4` | CDarkel::ResetOnPlayerDeath | CDarkel | READ | No |
| `0x4c906c` | CDarkel::FailKillFrenzy | CDarkel | READ | No |
| `0x4c863c` | CDarkel::Update | CDarkel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa812a4` | — | — | — | DATA | No |
