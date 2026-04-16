# Global `PTR_ms_fGunShotSenseRangeForRiot2_0094c6c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c6c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 f9 95 00 00 00 00 00`

**Decoded Value:** `0095f944`

### C-like Declaration

```c
// Global Variable: PTR_ms_fGunShotSenseRangeForRiot2_0094c6c8
// Address:  0x94c6c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 f9 95 00 00 00 00 00
// Decoded value:   0095f944

pointer PTR_ms_fGunShotSenseRangeForRiot2_0094c6c8 = 0095f944;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x542b50` | CEventGunShot::AffectsPed | CEventGunShot | READ | No |
| `0x4f0308` | FUN_004f0008 | — | READ | No |
| `0x508a48` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95f944` | — | — | — | DATA | No |
