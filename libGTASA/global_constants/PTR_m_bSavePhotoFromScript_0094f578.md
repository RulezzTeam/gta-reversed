# Global `PTR_m_bSavePhotoFromScript_0094f578`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f578` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fb a6 de 00 00 00 00 00`

**Decoded Value:** `00dea6fb`

### C-like Declaration

```c
// Global Variable: PTR_m_bSavePhotoFromScript_0094f578
// Address:  0x94f578
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fb a6 de 00 00 00 00 00
// Decoded value:   00dea6fb

pointer PTR_m_bSavePhotoFromScript_0094f578 = 00dea6fb;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682fb8` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68363c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x50b5ec` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | READ | No |
| `0x7d7e7c` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdea6fb` | — | — | — | DATA | No |
