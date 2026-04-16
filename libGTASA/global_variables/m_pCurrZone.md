# Global `m_pCurrZone`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90a10` |
| **Type** | `CZone *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** PopCycle.h:90

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pCurrZone
// Address:  0xd90a10
// Type:     CZone *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PopCycle.h:90


CZone * m_pCurrZone;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cef0` | — | — | DATA | No |
| `0x4ac390` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | READ | No |
| `0x6c9d1c` | CPopCycle::Update | CPopCycle | PARAM | No |
