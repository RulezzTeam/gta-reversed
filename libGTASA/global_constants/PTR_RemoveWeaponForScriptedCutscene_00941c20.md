# Global `PTR_RemoveWeaponForScriptedCutscene_00941c20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941c20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `54 bc 69 00 00 00 00 00`

**Decoded Value:** `0069bc54`

### C-like Declaration

```c
// Global Variable: PTR_RemoveWeaponForScriptedCutscene_00941c20
// Address:  0x941c20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 54 bc 69 00 00 00 00 00
// Decoded value:   0069bc54

pointer PTR_RemoveWeaponForScriptedCutscene_00941c20 = 0069bc54;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3216e4` | CPed::RemoveWeaponForScriptedCutscene | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69bc54` | CPed::RemoveWeaponForScriptedCutscene | — | — | DATA | No |
