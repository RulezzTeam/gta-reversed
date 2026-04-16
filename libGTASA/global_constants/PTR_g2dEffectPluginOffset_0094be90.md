# Global `PTR_g2dEffectPluginOffset_0094be90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94be90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 0a dc 00 00 00 00 00`

**Decoded Value:** `00dc0a00`

### C-like Declaration

```c
// Global Variable: PTR_g2dEffectPluginOffset_0094be90
// Address:  0x94be90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 0a dc 00 00 00 00 00
// Decoded value:   00dc0a00

pointer PTR_g2dEffectPluginOffset_0094be90 = 00dc0a00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55b64c` | CBaseModelInfo::Get2dEffect | CBaseModelInfo | READ | No |
| `0x55b670` | CBaseModelInfo::Get2dEffect | CBaseModelInfo | READ | No |
| `0x55b774` | CClumpModelInfo::DeleteRwObject | CClumpModelInfo | READ | No |
| `0x55b82c` | CClumpModelInfo::SetClump | CClumpModelInfo | READ | No |
| `0x55b868` | CClumpModelInfo::SetClump | CClumpModelInfo | READ | No |
| `0x55aa90` | CAtomicModelInfo::SetAtomic | CAtomicModelInfo | READ | No |
| `0x55aab8` | CAtomicModelInfo::SetAtomic | CAtomicModelInfo | READ | No |
| `0x55ab98` | CAtomicModelInfo::DeleteRwObject | CAtomicModelInfo | READ | No |
| `0x7c0ca0` | C2dEffect::PluginAttach | C2dEffect | READ | No |
| `0x7c0ce8` | RpGeometry2dEffectConstructor | — | READ | No |
| `0x7c0d14` | RpGeometry2dEffectDestructor | — | READ | No |
| `0x7c0e08` | RpGeometry2dEffectCopy | — | READ | No |
| `0x7c1304` | RpGeometry2dEffectStreamRead | — | READ | No |
| `0x7f50a8` | Get2DEffectAtomicCallback | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc0a00` | — | — | — | DATA | No |
