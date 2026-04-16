# Global `PTR_vtable_0094c270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c270` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 2f 93 00 00 00 00 00`

**Decoded Value:** `00932f88`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094c270
// Address:  0x94c270
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 2f 93 00 00 00 00 00
// Decoded value:   00932f88

pointer PTR_vtable_0094c270 = 00932f88;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6bb504` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | READ | No |
| `0x6bb900` | CCollisionEventScanner::ScanForCollisionEvents | CCollisionEventScanner | READ | No |
| `0x6bfa30` | CEventPlayerCollisionWithPed::Clone | CEventPlayerCollisionWithPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x932f88` | — | — | — | DATA | No |
