# Global `NumSetPieces`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb00850` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** setpieces.h:108

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumSetPieces
// Address:  0xb00850
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  setpieces.h:108


sdword NumSetPieces;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94af98` | — | — | DATA | No |
| `0x680958` | CSetPieces::Save | CSetPieces | READ | No |
| `0x6809b8` | CSetPieces::Load | CSetPieces | PARAM | No |
| `0x52cc90` | CSetPieces::Init | CSetPieces | WRITE | No |
| `0x52cca4` | CSetPieces::AddOne | CSetPieces | READ | No |
| `0x52cd28` | CSetPieces::AddOne | CSetPieces | WRITE | No |
| `0x52cd54` | CSetPieces::Update | CSetPieces | READ | No |
| `0x52cda4` | CSetPieces::Update | CSetPieces | READ | No |
