# Global `rqRenderer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x996150` |
| **Type** | `char *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** RQES2Misc.cpp:14

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: rqRenderer
// Address:  0x996150
// Type:     char *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2Misc.cpp:14


char * rqRenderer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cdf0` | — | — | DATA | No |
| `0x3611a0` | RQ_Command_rqInit | — | WRITE | No |
| `0x361490` | RQ_Command_rqShutdown | — | READ | No |
| `0x3614b4` | RQGetRenderer | — | READ | No |
