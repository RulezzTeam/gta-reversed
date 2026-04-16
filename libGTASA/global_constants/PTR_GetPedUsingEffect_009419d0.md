# Global `PTR_GetPedUsingEffect_009419d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9419d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 42 6a 00 00 00 00 00`

**Decoded Value:** `006a4248`

### C-like Declaration

```c
// Global Variable: PTR_GetPedUsingEffect_009419d0
// Address:  0x9419d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 42 6a 00 00 00 00 00
// Decoded value:   006a4248

pointer PTR_GetPedUsingEffect_009419d0 = 006a4248;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321244` | CPedAttractorManager::GetPedUsingEffect | CPedAttractorManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6a4248` | CPedAttractorManager::GetPedUsingEffect | — | — | DATA | No |
