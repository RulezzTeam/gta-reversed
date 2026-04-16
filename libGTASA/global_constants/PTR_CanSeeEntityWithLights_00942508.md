# Global `PTR_CanSeeEntityWithLights_00942508`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942508` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 87 6b 00 00 00 00 00`

**Decoded Value:** `006b87dc`

### C-like Declaration

```c
// Global Variable: PTR_CanSeeEntityWithLights_00942508
// Address:  0x942508
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 87 6b 00 00 00 00 00
// Decoded value:   006b87dc

pointer PTR_CanSeeEntityWithLights_00942508 = 006b87dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3228b4` | CPedIntelligence::CanSeeEntityWithLights | CPedIntelligence | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6b87dc` | CPedIntelligence::CanSeeEntityWithLights | — | — | DATA | No |
