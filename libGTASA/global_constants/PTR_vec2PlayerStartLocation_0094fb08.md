# Global `PTR_vec2PlayerStartLocation_0094fb08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fb08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c 22 a8 00 00 00 00 00`

**Decoded Value:** `00a8225c`

### C-like Declaration

```c
// Global Variable: PTR_vec2PlayerStartLocation_0094fb08
// Address:  0x94fb08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c 22 a8 00 00 00 00 00
// Decoded value:   00a8225c

pointer PTR_vec2PlayerStartLocation_0094fb08 = 00a8225c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ce118` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce3cc` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cde88` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4e5c54` | CPickup::Update | CPickup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa8225c` | — | — | — | DATA | No |
