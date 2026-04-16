# Global `buffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b41fc` |
| **Type** | `char[1024]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1024 bytes |

## Comments

**EOL Comment:** alcConfig.c:56

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: buffer
// Address:  0x9b41fc
// Type:     char[1024]
// Size:     1024 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  alcConfig.c:56


char[1024] buffer;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 21 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x402a2c` | ReadALConfig | — | PARAM | No |
| `0x402a40` | ReadALConfig | — | PARAM | No |
| `0x402ae4` | LoadConfigFromFile | — | PARAM | No |
| `0x402c60` | LoadConfigFromFile | — | READ | No |
| `0x402c7c` | LoadConfigFromFile | — | PARAM | No |
| `0x402c88` | LoadConfigFromFile | — | PARAM | No |
| `0x402c8c` | LoadConfigFromFile | — | PARAM | No |
| `0x402c94` | LoadConfigFromFile | — | READ | No |
| `0x402fc0` | LoadConfigFromFile | — | PARAM | No |
| `0x402fb0` | LoadConfigFromFile | — | PARAM | No |
| `0x402cac` | LoadConfigFromFile | — | DATA | No |
| `0x402cc8` | LoadConfigFromFile | — | DATA | No |
| `0x402dcc` | LoadConfigFromFile | — | WRITE | No |
| `0x402e1c` | LoadConfigFromFile | — | PARAM | No |
| `0x402e70` | LoadConfigFromFile | — | PARAM | No |
| `0x402e8c` | LoadConfigFromFile | — | PARAM | No |
| `0x402eb8` | LoadConfigFromFile | — | READ | No |
| `0x402f04` | LoadConfigFromFile | — | WRITE | No |
| `0x402f10` | LoadConfigFromFile | — | PARAM | No |
| `0x402ee8` | LoadConfigFromFile | — | READ | No |
| `0x402df8` | LoadConfigFromFile | — | WRITE | No |
