# Global `PTR_BOUNCE_VEL_CHANGE_LIMIT_0094d390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d390` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 cf 98 00 00 00 00 00`

**Decoded Value:** `0098cfb0`

### C-like Declaration

```c
// Global Variable: PTR_BOUNCE_VEL_CHANGE_LIMIT_0094d390
// Address:  0x94d390
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 cf 98 00 00 00 00 00
// Decoded value:   0098cfb0

pointer PTR_BOUNCE_VEL_CHANGE_LIMIT_0094d390 = 0098cfb0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x791a18` | CBouncingPanel::ProcessPanel | CBouncingPanel | READ | No |
| `0x791a88` | CBouncingPanel::ProcessPanel | CBouncingPanel | READ | No |
| `0x791a54` | CBouncingPanel::ProcessPanel | CBouncingPanel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98cfb0` | — | — | — | DATA | No |
