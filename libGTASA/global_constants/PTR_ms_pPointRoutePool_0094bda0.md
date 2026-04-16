# Global `PTR_ms_pPointRoutePool_0094bda0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bda0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 3b cc 00 00 00 00 00`

**Decoded Value:** `00cc3bf8`

### C-like Declaration

```c
// Global Variable: PTR_ms_pPointRoutePool_0094bda0
// Address:  0x94bda0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 3b cc 00 00 00 00 00
// Decoded value:   00cc3bf8

pointer PTR_ms_pPointRoutePool_0094bda0 = 00cc3bf8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f211c` | CPools::ShutDown | CPools | READ | No |
| `0x5f1a98` | CPools::Initialise | CPools | READ | No |
| `0x4ef534` | CPointRoute::operator_new | CPointRoute | READ | No |
| `0x4ef5b8` | CPointRoute::operator_delete | CPointRoute | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3bf8` | — | — | — | DATA | No |
