# Global `aCollided`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa75f30` |
| **Type** | `bool[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** Collision.cpp:6066

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aCollided
// Address:  0xa75f30
// Type:     bool[16]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Collision.cpp:6066


bool[16] aCollided;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4a0758` | CCollision::ProcessColModels | CCollision | WRITE | No |
| `0x4a07a4` | CCollision::ProcessColModels | CCollision | WRITE | No |
| `0x4a0804` | CCollision::ProcessColModels | CCollision | WRITE | No |
| `0x4a0868` | CCollision::ProcessColModels | CCollision | WRITE | No |
| `0x4a0878` | CCollision::ProcessColModels | CCollision | READ | No |
| `0x4a0e94` | CCollision::ProcessColModels | CCollision | WRITE | No |
| `0x4a0914` | CCollision::ProcessColModels | CCollision | DATA | No |
| `0x4a0a30` | CCollision::ProcessColModels | CCollision | WRITE | No |
| `0x4a0d7c` | CCollision::ProcessColModels | CCollision | PARAM | No |
| `0x4a0e00` | CCollision::ProcessColModels | CCollision | READ | No |
| `0x4a0e34` | CCollision::ProcessColModels | CCollision | READ | No |
| `0x4a0b80` | CCollision::ProcessColModels | CCollision | WRITE | No |
