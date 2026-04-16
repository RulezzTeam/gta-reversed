# Global `PTR_f2PlayerStartHeading_0094e0b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e0b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 22 a8 00 00 00 00 00`

**Decoded Value:** `00a82268`

### C-like Declaration

```c
// Global Variable: PTR_f2PlayerStartHeading_0094e0b8
// Address:  0x94e0b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 22 a8 00 00 00 00 00
// Decoded value:   00a82268

pointer PTR_f2PlayerStartHeading_0094e0b8 = 00a82268;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4ce11c` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce3d0` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cde8c` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4e60b4` | CPickup::Update | CPickup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa82268` | — | — | — | DATA | No |
