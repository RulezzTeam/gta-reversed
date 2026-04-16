# Global `PTR_bDrawSubtitlesBeforeFade_0094eff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94eff0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c3 f3 af 00 00 00 00 00`

**Decoded Value:** `00aff3c3`

### C-like Declaration

```c
// Global Variable: PTR_bDrawSubtitlesBeforeFade_0094eff0
// Address:  0x94eff0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c3 f3 af 00 00 00 00 00
// Decoded value:   00aff3c3

pointer PTR_bDrawSubtitlesBeforeFade_0094eff0 = 00aff3c3;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x50c014` | CRunningScript::ProcessCommands2600To2699 | CRunningScript | READ | No |
| `0x76b6ec` | CMessages::Display | CMessages | READ | No |
| `0x4f2f70` | CTheScripts::Init | CTheScripts | READ | No |
| `0x4f00a0` | FUN_004f0008 | — | READ | No |
| `0x61fb98` | CHud::DrawAfterFade | CHud | READ | No |
| `0x61f980` | CHud::Draw | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaff3c3` | — | — | — | DATA | No |
