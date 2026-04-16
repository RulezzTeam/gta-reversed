# Global `s_FormattedMesage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b84a0` |
| **Type** | `char[16384]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16384 bytes |

## Comments

**EOL Comment:** nv_log.cpp:168

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: s_FormattedMesage
// Address:  0x9b84a0
// Type:     char[16384]
// Size:     16384 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_log.cpp:168


char[16384] s_FormattedMesage;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42eae4` | NVDefaultLogMessage | — | PARAM | No |
| `0x42eafc` | NVDefaultLogMessage | — | PARAM | No |
| `0x42eb08` | NVDefaultLogMessage | — | DATA | No |
