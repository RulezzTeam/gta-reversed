# Global `PTR_GetCarNodeIndexFromPanel_009413f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9413f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 10 79 00 00 00 00 00`

**Decoded Value:** `007910bc`

### C-like Declaration

```c
// Global Variable: PTR_GetCarNodeIndexFromPanel_009413f8
// Address:  0x9413f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 10 79 00 00 00 00 00
// Decoded value:   007910bc

pointer PTR_GetCarNodeIndexFromPanel_009413f8 = 007910bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320694` | CDamageManager::GetCarNodeIndexFromPanel | CDamageManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7910bc` | CDamageManager::GetCarNodeIndexFromPanel | — | — | DATA | No |
