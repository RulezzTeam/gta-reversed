# Global `aSpheresB`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa73a20` |
| **Type** | `CColSphere[128]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2560 bytes |

## Comments

**EOL Comment:** Collision.cpp:6057

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aSpheresB
// Address:  0xa73a20
// Type:     CColSphere[128]
// Size:     2560 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Collision.cpp:6057


CColSphere[128] aSpheresB;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49fc60` | CCollision::ProcessColModels | CCollision | WRITE | No |
| `0x49fcc4` | CCollision::ProcessColModels | CCollision | READ | No |
| `0x49fdc8` | CCollision::ProcessColModels | CCollision | DATA | No |
| `0x49fe48` | CCollision::ProcessColModels | CCollision | DATA | No |
| `0x4a1194` | CCollision::ProcessColModels | CCollision | PARAM | No |
