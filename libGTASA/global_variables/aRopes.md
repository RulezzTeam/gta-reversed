# Global `aRopes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd3e50` |
| **Type** | `CRope[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 6656 bytes |

## Comments

**EOL Comment:** Ropes.h:87

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aRopes
// Address:  0xcd3e50
// Type:     CRope[8]
// Size:     6656 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Ropes.h:87


CRope[8] aRopes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b1d8` | — | — | DATA | No |
| `0x5fa210` | CRopes::FindCoorsAlongRope | CRopes | DATA | No |
| `0x5f9310` | CRopes::Render | CRopes | PARAM | No |
| `0x5f97f8` | CRopes::RegisterRope | CRopes | WRITE | No |
| `0x5f9824` | CRopes::RegisterRope | CRopes | WRITE | No |
| `0x5f97f0` | CRopes::RegisterRope | CRopes | PARAM | No |
| `0x5f7c74` | CRopes::Update | CRopes | PARAM | No |
