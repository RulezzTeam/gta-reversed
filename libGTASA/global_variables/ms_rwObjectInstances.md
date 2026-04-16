# Global `ms_rwObjectInstances`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa72d78` |
| **Type** | `CLinkList<CEntity_*>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 104 bytes |

## Comments

**EOL Comment:** streaming.h:525

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_rwObjectInstances
// Address:  0xa72d78
// Type:     CLinkList<CEntity_*>
// Size:     104 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  streaming.h:525


CLinkList<CEntity_*> ms_rwObjectInstances;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cb10` | — | — | DATA | No |
| `0x498d48` | CStreaming::AddEntity | CStreaming | DATA | No |
| `0x498db8` | CStreaming::AddEntity | CStreaming | DATA | No |
| `0x498dd8` | CStreaming::StartRenderEntities | CStreaming | DATA | No |
| `0x6577ac` | CStreaming::Init2 | CStreaming | DATA | No |
