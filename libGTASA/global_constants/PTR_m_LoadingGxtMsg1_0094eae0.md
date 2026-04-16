# Global `PTR_m_LoadingGxtMsg1_0094eae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94eae0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 0f d2 00 00 00 00 00`

**Decoded Value:** `00d20f10`

### C-like Declaration

```c
// Global Variable: PTR_m_LoadingGxtMsg1_0094eae0
// Address:  0x94eae0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 0f d2 00 00 00 00 00
// Decoded value:   00d20f10

pointer PTR_m_LoadingGxtMsg1_0094eae0 = 00d20f10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x620acc` | CLoadingScreen::SetLoadingBarMsg | CLoadingScreen | READ | No |
| `0x620af4` | CLoadingScreen::SetLoadingBarMsg | CLoadingScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20f10` | — | — | — | DATA | No |
