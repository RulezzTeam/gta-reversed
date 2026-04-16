# Global `PTR_m_sAllTaxiLights_00951f58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951f58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 1e da 00 00 00 00 00`

**Decoded Value:** `00da1e18`

### C-like Declaration

```c
// Global Variable: PTR_m_sAllTaxiLights_00951f58
// Address:  0x951f58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 1e da 00 00 00 00 00
// Decoded value:   00da1e18

pointer PTR_m_sAllTaxiLights_00951f58 = 00da1e18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x77e480` | CAutomobile::SetAllTaxiLights | CAutomobile | READ | No |
| `0x76e598` | CAutomobile::CAutomobile | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xda1e18` | — | — | — | DATA | No |
