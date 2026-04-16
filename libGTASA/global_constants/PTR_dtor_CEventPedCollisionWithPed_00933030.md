# Global `PTR_~CEventPedCollisionWithPed_00933030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x933030` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `18 31 54 00 00 00 00 00`

**Decoded Value:** `00543118`

### C-like Declaration

```c
// Global Variable: PTR_~CEventPedCollisionWithPed_00933030
// Address:  0x933030
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 18 31 54 00 00 00 00 00
// Decoded value:   00543118

undefined * PTR_~CEventPedCollisionWithPed_00933030 = 00543118;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6bb968` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | DATA | No |
| `0x6bb58c` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | DATA | No |
| `0x6bfac4` | CEventPedCollisionWithPlayer::Clone | CEventPedCollisionWithPlayer | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x543118` | CEventPedCollisionWithPed::~CEventPedCollisionWithPed | — | — | DATA | No |
