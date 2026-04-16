# Global `PTR_GetIsOnScreen_00943858`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943858` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 bc 5c 00 00 00 00 00`

**Decoded Value:** `005cbc98`

### C-like Declaration

```c
// Global Variable: PTR_GetIsOnScreen_00943858
// Address:  0x943858
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 bc 5c 00 00 00 00 00
// Decoded value:   005cbc98

pointer PTR_GetIsOnScreen_00943858 = 005cbc98;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324f54` | CEntity::GetIsOnScreen | CEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5cbc98` | CEntity::GetIsOnScreen | — | — | DATA | No |
