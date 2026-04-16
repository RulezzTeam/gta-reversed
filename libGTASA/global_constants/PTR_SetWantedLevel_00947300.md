# Global `PTR_SetWantedLevel_00947300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947300` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 76 6c 00 00 00 00 00`

**Decoded Value:** `006c76d0`

### C-like Declaration

```c
// Global Variable: PTR_SetWantedLevel_00947300
// Address:  0x947300
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 76 6c 00 00 00 00 00
// Decoded value:   006c76d0

pointer PTR_SetWantedLevel_00947300 = 006c76d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c4a4` | CPlayerPed::SetWantedLevel | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c76d0` | CPlayerPed::SetWantedLevel | — | — | DATA | No |
