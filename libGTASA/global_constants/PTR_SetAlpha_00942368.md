# Global `PTR_SetAlpha_00942368`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942368` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 0d 53 00 00 00 00 00`

**Decoded Value:** `00530dcc`

### C-like Declaration

```c
// Global Variable: PTR_SetAlpha_00942368
// Address:  0x942368
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 0d 53 00 00 00 00 00
// Decoded value:   00530dcc

pointer PTR_SetAlpha_00942368 = 00530dcc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322574` | CTagManager::SetAlpha | CTagManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x530dcc` | CTagManager::SetAlpha | — | — | DATA | No |
