# Global `PTR_UpdateParameters_0092f620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92f620` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `a4 28 57 00 00 00 00 00`

**Decoded Value:** `005728a4`

### C-like Declaration

```c
// Global Variable: PTR_UpdateParameters_0092f620
// Address:  0x92f620
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): a4 28 57 00 00 00 00 00
// Decoded value:   005728a4

pointer PTR_UpdateParameters_0092f620 = 005728a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x59b274` | CAudioEngine::Shutdown | CAudioEngine | DATA | No |
| `0x59aca8` | CAudioEngine::InitialisePostLoading | CAudioEngine | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5728a4` | CAEGlobalWeaponAudioEntity::UpdateParameters | — | — | DATA | No |
