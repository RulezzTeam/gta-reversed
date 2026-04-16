# Global `PTR_PLANE_STD_PROP_SPEED_0094d858`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d858` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c dc 98 00 00 00 00 00`

**Decoded Value:** `0098dc2c`

### C-like Declaration

```c
// Global Variable: PTR_PLANE_STD_PROP_SPEED_0094d858
// Address:  0x94d858
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c dc 98 00 00 00 00 00
// Decoded value:   0098dc2c

pointer PTR_PLANE_STD_PROP_SPEED_0094d858 = 0098dc2c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x79a730` | CPlane::ProcessFlyingCarStuff | CPlane | READ | No |
| `0x79a93c` | CPlane::ProcessFlyingCarStuff | CPlane | READ | No |
| `0x78e020` | CBoat::ProcessControl | CBoat | READ | No |
| `0x78e040` | CBoat::ProcessControl | CBoat | READ | No |
| `0x78e080` | CBoat::ProcessControl | CBoat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98dc2c` | — | — | — | DATA | No |
