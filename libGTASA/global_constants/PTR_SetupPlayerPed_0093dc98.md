# Global `PTR_SetupPlayerPed_0093dc98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93dc98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 0f 6c 00 00 00 00 00`

**Decoded Value:** `006c0fd4`

### C-like Declaration

```c
// Global Variable: PTR_SetupPlayerPed_0093dc98
// Address:  0x93dc98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 0f 6c 00 00 00 00 00
// Decoded value:   006c0fd4

pointer PTR_SetupPlayerPed_0093dc98 = 006c0fd4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3197d4` | CPlayerPed::SetupPlayerPed | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c0fd4` | CPlayerPed::SetupPlayerPed | — | — | DATA | No |
