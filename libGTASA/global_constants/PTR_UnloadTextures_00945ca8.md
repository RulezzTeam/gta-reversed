# Global `PTR_UnloadTextures_00945ca8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945ca8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 37 61 00 00 00 00 00`

**Decoded Value:** `006137b8`

### C-like Declaration

```c
// Global Variable: PTR_UnloadTextures_00945ca8
// Address:  0x945ca8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 37 61 00 00 00 00 00
// Decoded value:   006137b8

pointer PTR_UnloadTextures_00945ca8 = 006137b8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3297f4` | CMenuManager::UnloadTextures | CMenuManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6137b8` | CMenuManager::UnloadTextures | — | — | DATA | No |
