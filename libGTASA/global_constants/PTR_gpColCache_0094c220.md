# Global `PTR_gpColCache_0094c220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c220` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 5f a7 00 00 00 00 00`

**Decoded Value:** `00a75ff0`

### C-like Declaration

```c
// Global Variable: PTR_gpColCache_0094c220
// Address:  0x94c220
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 5f a7 00 00 00 00 00
// Decoded value:   00a75ff0

pointer PTR_gpColCache_0094c220 = 00a75ff0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4a28a0` | CCollision::CameraConeCastVsWorldCollision | CCollision | READ | No |
| `0x4a183c` | CCollision::SphereCastVsEntity | CCollision | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa75ff0` | — | — | — | DATA | No |
