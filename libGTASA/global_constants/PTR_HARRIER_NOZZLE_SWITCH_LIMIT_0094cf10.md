# Global `PTR_HARRIER_NOZZLE_SWITCH_LIMIT_0094cf10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cf10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `26 dc 98 00 00 00 00 00`

**Decoded Value:** `0098dc26`

### C-like Declaration

```c
// Global Variable: PTR_HARRIER_NOZZLE_SWITCH_LIMIT_0094cf10
// Address:  0x94cf10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 26 dc 98 00 00 00 00 00
// Decoded value:   0098dc26

pointer PTR_HARRIER_NOZZLE_SWITCH_LIMIT_0094cf10 = 0098dc26;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x79b648` | CPlane::PreRender | CPlane | READ | No |
| `0x79a8ec` | CPlane::ProcessFlyingCarStuff | CPlane | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98dc26` | — | — | — | DATA | No |
