# Global `PTR_vtable_0094c160`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c160` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 30 93 00 00 00 00 00`

**Decoded Value:** `00933020`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094c160
// Address:  0x94c160
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 30 93 00 00 00 00 00
// Decoded value:   00933020

pointer PTR_vtable_0094c160 = 00933020;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6bb958` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | READ | No |
| `0x6bb578` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | READ | No |
| `0x6bfab8` | CEventPedCollisionWithPlayer::Clone | CEventPedCollisionWithPlayer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x933020` | — | — | — | DATA | No |
