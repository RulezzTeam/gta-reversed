# Global `trapDisplay`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3dd40` |
| **Type** | `UInt32[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 128 bytes |

## Comments

**EOL Comment:** protCheck.cpp:50

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: trapDisplay
// Address:  0xe3dd40
// Type:     UInt32[32]
// Size:     128 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  protCheck.cpp:50


UInt32[32] trapDisplay;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a828` | — | — | DATA | No |
| `0x80bb08` | SecuromDisplayInit | — | WRITE | No |
| `0x80bcb8` | SecuromStateDisplay | — | READ | No |
| `0x80bcf0` | SecuromStateDisplay | — | READ | No |
| `0x80bcf8` | SecuromStateDisplay | — | WRITE | No |
