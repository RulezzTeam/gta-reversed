# Global `PTR_BigMessageInUse_0094d0f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d0f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 0e d2 00 00 00 00 00`

**Decoded Value:** `00d20e00`

### C-like Declaration

```c
// Global Variable: PTR_BigMessageInUse_0094d0f0
// Address:  0x94d0f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 0e d2 00 00 00 00 00
// Decoded value:   00d20e00

pointer PTR_BigMessageInUse_0094d0f0 = 00d20e00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61bff4` | CHud::ReInitialise | CHud | READ | No |
| `0x61f460` | CHud::DrawMissionTitle | CHud | READ | No |
| `0x61f4cc` | CHud::DrawMissionTitle | CHud | READ | No |
| `0x61eb68` | CHud::DrawBustedWastedMessage | CHud | READ | No |
| `0x61ebf8` | CHud::DrawBustedWastedMessage | CHud | READ | No |
| `0x61e750` | CHud::DrawSuccessFailedMessage | CHud | READ | No |
| `0x61e8c8` | CHud::DrawSuccessFailedMessage | CHud | READ | No |
| `0x61d8bc` | CHud::DrawAreaName | CHud | READ | No |
| `0x76cf34` | CMessages::ClearThisBigPrintNow | CMessages | READ | No |
| `0x61c21c` | CHud::GetRidOfAllHudMessages | CHud | READ | No |
| `0x61c578` | CHud::SetBigMessage | CHud | READ | No |
| `0x61c678` | CHud::ResetWastedText | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20e00` | — | — | — | DATA | No |
