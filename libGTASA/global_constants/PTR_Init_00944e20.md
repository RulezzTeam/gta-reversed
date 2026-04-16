# Global `PTR_Init_00944e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944e20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 30 5d 00 00 00 00 00`

**Decoded Value:** `005d30dc`

### C-like Declaration

```c
// Global Variable: PTR_Init_00944e20
// Address:  0x944e20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 30 5d 00 00 00 00 00
// Decoded value:   005d30dc

pointer PTR_Init_00944e20 = 005d30dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327ae4` | CFireManager::Init | CFireManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d30dc` | CFireManager::Init | — | — | DATA | No |
