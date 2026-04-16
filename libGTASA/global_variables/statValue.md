# Global `statValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9c0a8c` |
| **Type** | `char[65536]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 65536 bytes |

## Comments

**EOL Comment:** Telemetry.cpp:103

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: statValue
// Address:  0x9c0a8c
// Type:     char[65536]
// Size:     65536 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Telemetry.cpp:103


char[65536] statValue;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ca10` | — | — | DATA | No |
| `0x46b5dc` | DoProfileStats | — | WRITE | No |
| `0x46b564` | DoProfileStats | — | DATA | No |
| `0x46b6a0` | DoProfileStats | — | PARAM | No |
| `0x46b3dc` | DoProfileStats | — | DATA | No |
| `0x46b4b0` | DoProfileStats | — | DATA | No |
| `0x46b64c` | DoProfileStats | — | DATA | No |
