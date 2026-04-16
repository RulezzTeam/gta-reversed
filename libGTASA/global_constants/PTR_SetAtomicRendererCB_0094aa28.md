# Global `PTR_SetAtomicRendererCB_0094aa28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94aa28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 bc 55 00 00 00 00 00`

**Decoded Value:** `0055bc88`

### C-like Declaration

```c
// Global Variable: PTR_SetAtomicRendererCB_0094aa28
// Address:  0x94aa28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 bc 55 00 00 00 00 00
// Decoded value:   0055bc88

pointer PTR_SetAtomicRendererCB_0094aa28 = 0055bc88;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x560bbc` | CWeaponModelInfo::SetClump | CWeaponModelInfo | READ | No |
| `0x508e4c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | READ | No |
| `0x55d55c` | CPedModelInfo::SetClump | CPedModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x55bc88` | CClumpModelInfo::SetAtomicRendererCB | — | — | DATA | No |
