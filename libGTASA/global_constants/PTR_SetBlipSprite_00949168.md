# Global `PTR_SetBlipSprite_00949168`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949168` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c 7e 62 00 00 00 00 00`

**Decoded Value:** `00627e1c`

### C-like Declaration

```c
// Global Variable: PTR_SetBlipSprite_00949168
// Address:  0x949168
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c 7e 62 00 00 00 00 00
// Decoded value:   00627e1c

pointer PTR_SetBlipSprite_00949168 = 00627e1c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330174` | CRadar::SetBlipSprite | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x627e1c` | CRadar::SetBlipSprite | — | — | DATA | No |
