# Global `cfgCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b41f8` |
| **Type** | `uint` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** alcConfig.c:54

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: cfgCount
// Address:  0x9b41f8
// Type:     uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  alcConfig.c:54


uint cfgCount;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x403108` | GetConfigValue | — | READ | No |
| `0x4029dc` | ReadALConfig | — | WRITE | No |
| `0x402d28` | LoadConfigFromFile | — | READ | No |
| `0x402b6c` | LoadConfigFromFile | — | READ | No |
| `0x402b84` | LoadConfigFromFile | — | WRITE | No |
| `0x402b44` | LoadConfigFromFile | — | READ | No |
| `0x40300c` | FreeALConfig | — | READ | No |
| `0x40309c` | FreeALConfig | — | READ | No |
| `0x4030bc` | FreeALConfig | — | WRITE | No |
