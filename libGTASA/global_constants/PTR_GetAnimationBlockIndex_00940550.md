# Global `PTR_GetAnimationBlockIndex_00940550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940550` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c 69 56 00 00 00 00 00`

**Decoded Value:** `0056695c`

### C-like Declaration

```c
// Global Variable: PTR_GetAnimationBlockIndex_00940550
// Address:  0x940550
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c 69 56 00 00 00 00 00
// Decoded value:   0056695c

pointer PTR_GetAnimationBlockIndex_00940550 = 0056695c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e944` | CAnimManager::GetAnimationBlockIndex | CAnimManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56695c` | CAnimManager::GetAnimationBlockIndex | — | — | DATA | No |
