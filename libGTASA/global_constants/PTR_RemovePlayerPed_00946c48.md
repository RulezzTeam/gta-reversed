# Global `PTR_RemovePlayerPed_00946c48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946c48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 10 6c 00 00 00 00 00`

**Decoded Value:** `006c10b4`

### C-like Declaration

```c
// Global Variable: PTR_RemovePlayerPed_00946c48
// Address:  0x946c48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 10 6c 00 00 00 00 00
// Decoded value:   006c10b4

pointer PTR_RemovePlayerPed_00946c48 = 006c10b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b734` | CPlayerPed::RemovePlayerPed | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c10b4` | CPlayerPed::RemovePlayerPed | — | — | DATA | No |
