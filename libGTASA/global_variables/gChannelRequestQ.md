# Global `gChannelRequestQ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eaa20` |
| **Type** | `Queue` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** eecdstream_osw.cpp:55

**Plate Comment:** gChannelRequestQ

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gChannelRequestQ
// Address:  0x9eaa20
// Type:     Queue
// Size:     24 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  eecdstream_osw.cpp:55


Queue gChannelRequestQ;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48a98c` | CdStreamInitThread | — | WRITE | No |
| `0x48aa68` | CdStreamThread | — | READ | No |
| `0x48ac20` | CdStreamShutdown | — | READ | No |
| `0x48ad44` | CdStreamRead | — | READ | No |
