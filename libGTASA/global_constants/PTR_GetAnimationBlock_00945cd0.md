# Global `PTR_GetAnimationBlock_00945cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945cd0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 68 56 00 00 00 00 00`

**Decoded Value:** `005668f0`

### C-like Declaration

```c
// Global Variable: PTR_GetAnimationBlock_00945cd0
// Address:  0x945cd0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 68 56 00 00 00 00 00
// Decoded value:   005668f0

pointer PTR_GetAnimationBlock_00945cd0 = 005668f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329844` | CAnimManager::GetAnimationBlock | CAnimManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5668f0` | CAnimManager::GetAnimationBlock | — | — | DATA | No |
