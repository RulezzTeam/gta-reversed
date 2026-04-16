# Global `PTR_ms_pPatrolRoutePool_00950c60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950c60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 3c cc 00 00 00 00 00`

**Decoded Value:** `00cc3c00`

### C-like Declaration

```c
// Global Variable: PTR_ms_pPatrolRoutePool_00950c60
// Address:  0x950c60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 3c cc 00 00 00 00 00
// Decoded value:   00cc3c00

pointer PTR_ms_pPatrolRoutePool_00950c60 = 00cc3c00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f2174` | CPools::ShutDown | CPools | READ | No |
| `0x5f1b2c` | CPools::Initialise | CPools | READ | No |
| `0x4ef608` | CPatrolRoute::operator_new | CPatrolRoute | READ | No |
| `0x4ef68c` | CPatrolRoute::operator_delete | CPatrolRoute | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3c00` | — | — | — | DATA | No |
