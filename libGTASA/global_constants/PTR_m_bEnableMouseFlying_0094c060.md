# Global `PTR_m_bEnableMouseFlying_0094c060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c060` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `93 30 db 00 00 00 00 00`

**Decoded Value:** `00db3093`

### C-like Declaration

```c
// Global Variable: PTR_m_bEnableMouseFlying_0094c060
// Address:  0x94c060
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 93 30 db 00 00 00 00 00
// Decoded value:   00db3093

pointer PTR_m_bEnableMouseFlying_0094c060 = 00db3093;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x613444` | CMenuManager::CMenuManager | CMenuManager | READ | No |
| `0x613694` | CMenuManager::SetDefaultPreferences | CMenuManager | READ | No |
| `0x467d48` | Menu_SaveSettings | — | READ | No |
| `0x467e40` | Menu_LoadSettings | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb3093` | — | — | — | DATA | No |
