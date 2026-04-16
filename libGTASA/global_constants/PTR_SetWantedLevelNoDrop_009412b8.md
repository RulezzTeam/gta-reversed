# Global `PTR_SetWantedLevelNoDrop_009412b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9412b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 76 6c 00 00 00 00 00`

**Decoded Value:** `006c76e8`

### C-like Declaration

```c
// Global Variable: PTR_SetWantedLevelNoDrop_009412b8
// Address:  0x9412b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 76 6c 00 00 00 00 00
// Decoded value:   006c76e8

pointer PTR_SetWantedLevelNoDrop_009412b8 = 006c76e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320414` | CPlayerPed::SetWantedLevelNoDrop | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c76e8` | CPlayerPed::SetWantedLevelNoDrop | — | — | DATA | No |
