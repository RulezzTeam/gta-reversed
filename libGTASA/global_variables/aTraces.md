# Global `aTraces`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfa500` |
| **Type** | `CBulletTrace[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 704 bytes |

## Comments

**EOL Comment:** specialfx.h:46

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aTraces
// Address:  0xdfa500
// Type:     CBulletTrace[16]
// Size:     704 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:46


CBulletTrace[16] aTraces;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951598` | — | — | DATA | No |
| `0x7e6514` | CBulletTraces::AddTrace | CBulletTraces | WRITE | No |
| `0x7e52e4` | CBulletTraces::Render | CBulletTraces | READ | No |
| `0x7e5320` | CBulletTraces::Render | CBulletTraces | READ | No |
