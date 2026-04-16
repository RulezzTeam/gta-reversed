# Global `PTR_CreateNewMenu_0093e4e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e4e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c 10 62 00 00 00 00 00`

**Decoded Value:** `0062105c`

### C-like Declaration

```c
// Global Variable: PTR_CreateNewMenu_0093e4e8
// Address:  0x93e4e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c 10 62 00 00 00 00 00
// Decoded value:   0062105c

pointer PTR_CreateNewMenu_0093e4e8 = 0062105c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a874` | CMenuSystem::CreateNewMenu | CMenuSystem | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x62105c` | CMenuSystem::CreateNewMenu | — | — | DATA | No |
