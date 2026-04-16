# Global `cfgBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b41f0` |
| **Type** | `ConfigBlock *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** alcConfig.c:53

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: cfgBlocks
// Address:  0x9b41f0
// Type:     ConfigBlock *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  alcConfig.c:53


ConfigBlock * cfgBlocks;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x403128` | GetConfigValue | — | READ | No |
| `0x40321c` | GetConfigValue | — | READ | No |
| `0x4029b0` | ReadALConfig | — | WRITE | No |
| `0x4029c0` | ReadALConfig | — | READ | No |
| `0x402ad0` | LoadConfigFromFile | — | READ | No |
| `0x402d34` | LoadConfigFromFile | — | READ | No |
| `0x402b4c` | LoadConfigFromFile | — | READ | No |
| `0x402b70` | LoadConfigFromFile | — | WRITE | No |
| `0x403020` | FreeALConfig | — | READ | No |
| `0x40304c` | FreeALConfig | — | READ | No |
| `0x40306c` | FreeALConfig | — | READ | No |
| `0x40308c` | FreeALConfig | — | READ | No |
| `0x4030b0` | FreeALConfig | — | READ | No |
| `0x4030b8` | FreeALConfig | — | WRITE | No |
