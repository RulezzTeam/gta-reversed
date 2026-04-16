# Global `PTR_KillsNeeded_0094f918`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f918` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 12 a8 00 00 00 00 00`

**Decoded Value:** `00a81298`

### C-like Declaration

```c
// Global Variable: PTR_KillsNeeded_0094f918
// Address:  0x94f918
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 12 a8 00 00 00 00 00
// Decoded value:   00a81298

pointer PTR_KillsNeeded_0094f918 = 00a81298;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c98dc` | CDarkel::StartFrenzy | CDarkel | READ | No |
| `0x4c92dc` | CDarkel::RegisterKillByPlayer | CDarkel | READ | No |
| `0x4c9670` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | READ | No |
| `0x4c8ea4` | CDarkel::DrawMessages | CDarkel | READ | No |
| `0x4c86c0` | CDarkel::Update | CDarkel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa81298` | — | — | — | DATA | No |
