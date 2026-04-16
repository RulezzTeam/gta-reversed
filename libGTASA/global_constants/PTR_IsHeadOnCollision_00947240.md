# Global `PTR_IsHeadOnCollision_00947240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947240` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 39 54 00 00 00 00 00`

**Decoded Value:** `00543918`

### C-like Declaration

```c
// Global Variable: PTR_IsHeadOnCollision_00947240
// Address:  0x947240
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 39 54 00 00 00 00 00
// Decoded value:   00543918

pointer PTR_IsHeadOnCollision_00947240 = 00543918;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c324` | CEventBuildingCollision::IsHeadOnCollision | CEventBuildingCollision | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x543918` | CEventBuildingCollision::IsHeadOnCollision | — | — | DATA | No |
