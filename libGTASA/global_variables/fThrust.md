# Global `fThrust`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda20fc` |
| **Type** | `float` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Bike.cpp:1679

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: fThrust
// Address:  0xda20fc
// Type:     float
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Bike.cpp:1679


float fThrust;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7841a0` | CBike::ProcessControl | CBike | WRITE | No |
| `0x7842c0` | CBike::ProcessControl | CBike | READ | No |
| `0x7844a8` | CBike::ProcessControl | CBike | READ | No |
| `0x7844b4` | CBike::ProcessControl | CBike | WRITE | No |
| `0x7845ec` | CBike::ProcessControl | CBike | READ | No |
| `0x78489c` | CBike::ProcessControl | CBike | WRITE | No |
| `0x7849b4` | CBike::ProcessControl | CBike | READ | No |
