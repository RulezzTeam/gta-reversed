# Global `ms_apPedTypes`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8dcd8` |
| **Type** | `CPedType *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** PedType.h:164

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_apPedTypes
// Address:  0xd8dcd8
// Type:     CPedType *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PedType.h:164


CPedType * ms_apPedTypes;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 23 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ea50` | — | — | DATA | No |
| `0x6809fc` | CPedType::Save | CPedType | READ | No |
| `0x680a30` | CPedType::Save | CPedType | READ | No |
| `0x680a64` | CPedType::Save | CPedType | READ | No |
| `0x680a98` | CPedType::Save | CPedType | READ | No |
| `0x680acc` | CPedType::Save | CPedType | READ | No |
| `0x6c0a5c` | CPedType::SetPedTypeAsAcquaintance | CPedType | READ | No |
| `0x6c0a3c` | CPedType::GetPedTypeAcquaintances | CPedType | READ | No |
| `0x6c0a20` | CPedType::GetPedTypeAcquaintances | CPedType | READ | No |
| `0x6c0b7c` | CPedType::ClearPedTypeAcquaintances | CPedType | READ | No |
| `0x6c0b48` | CPedType::ClearPedTypeAsAcquaintance | CPedType | READ | No |
| `0x680b48` | CPedType::Load | CPedType | READ | No |
| `0x680b68` | CPedType::Load | CPedType | READ | No |
| `0x680b88` | CPedType::Load | CPedType | READ | No |
| `0x680ba8` | CPedType::Load | CPedType | READ | No |
| `0x680bc8` | CPedType::Load | CPedType | READ | No |
| `0x6c070c` | CPedType::LoadPedData | CPedType | READ | No |
| `0x6c0644` | CPedType::LoadPedData | CPedType | READ | No |
| `0x6c0580` | CPedType::LoadPedData | CPedType | READ | No |
| `0x6c02bc` | CPedType::Initialise | CPedType | WRITE | No |
| `0x6c04bc` | CPedType::LoadPedData | CPedType | READ | No |
| `0x6c0774` | CPedType::Shutdown | CPedType | READ | No |
