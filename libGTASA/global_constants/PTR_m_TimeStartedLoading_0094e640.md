# Global `PTR_m_TimeStartedLoading_0094e640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e640` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 0f d2 00 00 00 00 00`

**Decoded Value:** `00d20f08`

### C-like Declaration

```c
// Global Variable: PTR_m_TimeStartedLoading_0094e640
// Address:  0x94e640
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 0f d2 00 00 00 00 00
// Decoded value:   00d20f08

pointer PTR_m_TimeStartedLoading_0094e640 = 00d20f08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x620b5c` | CLoadingScreen::Update | CLoadingScreen | READ | No |
| `0x620cb8` | CLoadingScreen::Update | CLoadingScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20f08` | — | — | — | DATA | No |
