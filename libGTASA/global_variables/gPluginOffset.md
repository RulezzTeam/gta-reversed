# Global `gPluginOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98bdb8` |
| **Type** | `RwInt32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PipelinePlugin.cpp:22

**Plate Comment:** gPluginOffset

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: gPluginOffset
// Address:  0x98bdb8
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PipelinePlugin.cpp:22

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

sdword gPluginOffset = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x674268` | PipelinePluginAttach | — | WRITE | No |
| `0x674298` | PipelinePluginAttach | — | READ | No |
| `0x6742b8` | PipelinePluginAttach | — | WRITE | No |
| `0x674304` | PipelineStreamRead | — | READ | No |
| `0x6742e4` | PipelineCopy | — | READ | No |
| `0x6742cc` | PipelineConstructor | — | READ | No |
| `0x674368` | PipelineStreamGetSize | — | READ | No |
| `0x67433c` | PipelineStreamWrite | — | READ | No |
| `0x674394` | SetPipelineID | — | READ | No |
| `0x674384` | GetPipelineID | — | READ | No |
