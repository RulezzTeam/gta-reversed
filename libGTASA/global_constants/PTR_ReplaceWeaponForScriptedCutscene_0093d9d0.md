# Global `PTR_ReplaceWeaponForScriptedCutscene_0093d9d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93d9d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c bc 69 00 00 00 00 00`

**Decoded Value:** `0069bc6c`

### C-like Declaration

```c
// Global Variable: PTR_ReplaceWeaponForScriptedCutscene_0093d9d0
// Address:  0x93d9d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c bc 69 00 00 00 00 00
// Decoded value:   0069bc6c

pointer PTR_ReplaceWeaponForScriptedCutscene_0093d9d0 = 0069bc6c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319244` | CPed::ReplaceWeaponForScriptedCutscene | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69bc6c` | CPed::ReplaceWeaponForScriptedCutscene | — | — | DATA | No |
