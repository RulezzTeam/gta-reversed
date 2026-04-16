# Global `PTR_DoesPlayerWantNewWeapon_0093f728`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f728` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 42 6c 00 00 00 00 00`

**Decoded Value:** `006c4204`

### C-like Declaration

```c
// Global Variable: PTR_DoesPlayerWantNewWeapon_0093f728
// Address:  0x93f728
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 42 6c 00 00 00 00 00
// Decoded value:   006c4204

pointer PTR_DoesPlayerWantNewWeapon_0093f728 = 006c4204;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ccf4` | CPlayerPed::DoesPlayerWantNewWeapon | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c4204` | CPlayerPed::DoesPlayerWantNewWeapon | — | — | DATA | No |
