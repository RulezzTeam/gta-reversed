# Global `DWORD_008e7f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8e7f20` |
| **Type** | `dword` |
| **Section** | `.eh_frame` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** (FDE) PcBegin

**Memory Block Comment:** SHT_PROGBITS  [0x787e28 - 0x810e97]

## Value & Representation

**Hex Dump:** `34 04 de ff`

**Decoded Value:** `0xffde0434`

### C-like Declaration

```c
// Global Variable: DWORD_008e7f20
// Address:  0x8e7f20
// Type:     dword
// Size:     4 bytes
// Section:  .eh_frame
// Initialized: Yes
// Comment:  (FDE) PcBegin

// Raw bytes (hex): 34 04 de ff
// Decoded value:   0xffde0434

dword DWORD_008e7f20 = 0xffde0434;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x83f4b8` | INT123_id3_to_utf8 | — | CONDITIONAL_JUMP | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c8354` | CPlayerPed::PlayerHasJustAttackedSomeone | — | — | DATA | No |
