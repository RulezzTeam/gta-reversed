# Global `PTR_GetPadFromPlayer_00945380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945380` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 1f 6c 00 00 00 00 00`

**Decoded Value:** `006c1f9c`

### C-like Declaration

```c
// Global Variable: PTR_GetPadFromPlayer_00945380
// Address:  0x945380
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 1f 6c 00 00 00 00 00
// Decoded value:   006c1f9c

pointer PTR_GetPadFromPlayer_00945380 = 006c1f9c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3285a4` | CPlayerPed::GetPadFromPlayer | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c1f9c` | CPlayerPed::GetPadFromPlayer | — | — | DATA | No |
