# Global `PTR_ms_pNodeRoutePool_0094b9c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b9c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 3c cc 00 00 00 00 00`

**Decoded Value:** `00cc3c08`

### C-like Declaration

```c
// Global Variable: PTR_ms_pNodeRoutePool_0094b9c8
// Address:  0x94b9c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 3c cc 00 00 00 00 00
// Decoded value:   00cc3c08

pointer PTR_ms_pNodeRoutePool_0094b9c8 = 00cc3c08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f21cc` | CPools::ShutDown | CPools | READ | No |
| `0x5f1bc0` | CPools::Initialise | CPools | READ | No |
| `0x4ef6dc` | CNodeRoute::operator_new | CNodeRoute | READ | No |
| `0x4ef760` | CNodeRoute::operator_delete | CNodeRoute | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3c08` | — | — | — | DATA | No |
