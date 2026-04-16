# Global `sm_network_up`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd31cec` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** NetworkPC.h:29

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: sm_network_up
// Address:  0xd31cec
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  NetworkPC.h:29


bool sm_network_up;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c958` | — | — | DATA | No |
| `0x639330` | CNetworkPC::IsNetworkUp | CNetworkPC | READ | No |
| `0x639320` | CNetworkPC::SetNetworkUp | CNetworkPC | WRITE | No |
