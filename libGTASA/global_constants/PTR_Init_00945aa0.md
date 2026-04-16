# Global `PTR_Init_00945aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945aa0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 dc 53 00 00 00 00 00`

**Decoded Value:** `0053dc20`

### C-like Declaration

```c
// Global Variable: PTR_Init_00945aa0
// Address:  0x945aa0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 dc 53 00 00 00 00 00
// Decoded value:   0053dc20

pointer PTR_Init_00945aa0 = 0053dc20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3293e4` | FxManager_c::Init | FxManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53dc20` | FxManager_c::Init | — | — | DATA | No |
