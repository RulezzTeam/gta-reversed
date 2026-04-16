# Global `PTR_ms_numAnimations_0094de00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94de00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 88 ca 00 00 00 00 00`

**Decoded Value:** `00ca88a0`

### C-like Declaration

```c
// Global Variable: PTR_ms_numAnimations_0094de00
// Address:  0x94de00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 88 ca 00 00 00 00 00
// Decoded value:   00ca88a0

pointer PTR_ms_numAnimations_0094de00 = 00ca88a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5686b8` | FUN_0056800c | — | READ | No |
| `0x56874c` | CAnimManager::RemoveLastAnimFile | CAnimManager | READ | No |
| `0x567f6c` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x567f30` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x567954` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x567f04` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x567918` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x65e4d0` | CGame::Init1 | CGame | READ | No |
| `0x65e608` | CAnimManager::Initialise | CAnimManager | READ | No |
| `0x566698` | CAnimManager::Shutdown | CAnimManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xca88a0` | — | — | — | DATA | No |
