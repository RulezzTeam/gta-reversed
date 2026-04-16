# Global `PTR_CreateRwObject_009447d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9447d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 b2 5c 00 00 00 00 00`

**Decoded Value:** `005cb298`

### C-like Declaration

```c
// Global Variable: PTR_CreateRwObject_009447d8
// Address:  0x9447d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 b2 5c 00 00 00 00 00
// Decoded value:   005cb298

pointer PTR_CreateRwObject_009447d8 = 005cb298;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326e54` | CEntity::CreateRwObject | CEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5cb298` | CEntity::CreateRwObject | — | — | DATA | No |
