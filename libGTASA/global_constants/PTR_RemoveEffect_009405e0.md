# Global `PTR_RemoveEffect_009405e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9405e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c 30 6a 00 00 00 00 00`

**Decoded Value:** `006a302c`

### C-like Declaration

```c
// Global Variable: PTR_RemoveEffect_009405e0
// Address:  0x9405e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c 30 6a 00 00 00 00 00
// Decoded value:   006a302c

pointer PTR_RemoveEffect_009405e0 = 006a302c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ea64` | CPedAttractorManager::RemoveEffect | CPedAttractorManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6a302c` | CPedAttractorManager::RemoveEffect | — | — | DATA | No |
