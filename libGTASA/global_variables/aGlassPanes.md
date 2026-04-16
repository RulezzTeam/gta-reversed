# Global `aGlassPanes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xde1c88` |
| **Type** | `CFallingGlassPane[45]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 5400 bytes |

## Comments

**EOL Comment:** glass.h:99

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aGlassPanes
// Address:  0xde1c88
// Type:     CFallingGlassPane[45]
// Size:     5400 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  glass.h:99


CFallingGlassPane[45] aGlassPanes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a7c0` | — | — | DATA | No |
| `0x3393e0` | __cxx_global_array_dtor | — | PARAM | No |
| `0x7d1234` | CGlass::GeneratePanesForWindow | CGlass | WRITE | No |
| `0x7d034c` | CGlass::Update | CGlass | PARAM | No |
| `0x7d068c` | CGlass::Render | CGlass | PARAM | No |
