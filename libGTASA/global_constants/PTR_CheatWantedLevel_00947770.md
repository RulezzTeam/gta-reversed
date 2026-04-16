# Global `PTR_CheatWantedLevel_00947770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947770` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 77 6c 00 00 00 00 00`

**Decoded Value:** `006c7700`

### C-like Declaration

```c
// Global Variable: PTR_CheatWantedLevel_00947770
// Address:  0x947770
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 77 6c 00 00 00 00 00
// Decoded value:   006c7700

pointer PTR_CheatWantedLevel_00947770 = 006c7700;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32cd84` | CPlayerPed::CheatWantedLevel | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c7700` | CPlayerPed::CheatWantedLevel | — | — | DATA | No |
