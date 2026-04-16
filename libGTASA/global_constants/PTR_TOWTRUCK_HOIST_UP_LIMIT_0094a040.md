# Global `PTR_TOWTRUCK_HOIST_UP_LIMIT_0094a040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a040` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0a cf 98 00 00 00 00 00`

**Decoded Value:** `0098cf0a`

### C-like Declaration

```c
// Global Variable: PTR_TOWTRUCK_HOIST_UP_LIMIT_0094a040
// Address:  0x94a040
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0a cf 98 00 00 00 00 00
// Decoded value:   0098cf0a

pointer PTR_TOWTRUCK_HOIST_UP_LIMIT_0094a040 = 0098cf0a;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x77f578` | CAutomobile::SetTowLink | CAutomobile | READ | No |
| `0x776e08` | CAutomobile::TowTruckControl | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98cf0a` | — | — | — | DATA | No |
