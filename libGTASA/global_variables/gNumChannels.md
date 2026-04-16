# Global `gNumChannels`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eaa10` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** eecdstream_osw.cpp:27

**Plate Comment:** gNumChannels

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gNumChannels
// Address:  0x9eaa10
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  eecdstream_osw.cpp:27


int gNumChannels;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48a914` | CdStreamInitThread | — | READ | No |
| `0x48a958` | CdStreamInitThread | — | READ | No |
| `0x48abcc` | CdStreamInit | — | WRITE | No |
| `0x48ac4c` | CdStreamShutdown | — | READ | No |
| `0x48ac8c` | CdStreamShutdown | — | READ | No |
| `0x48af04` | CdStreamRemoveImages | — | READ | No |
| `0x48af68` | CdStreamRemoveImages | — | READ | No |
