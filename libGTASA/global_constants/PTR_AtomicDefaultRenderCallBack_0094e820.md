# Global `PTR_AtomicDefaultRenderCallBack_0094e820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e820` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 9b 3b 00 00 00 00 00`

**Decoded Value:** `003b9b08`

### C-like Declaration

```c
// Global Variable: PTR_AtomicDefaultRenderCallBack_0094e820
// Address:  0x94e820
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 9b 3b 00 00 00 00 00
// Decoded value:   003b9b08

pointer PTR_AtomicDefaultRenderCallBack_0094e820 = 003b9b08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7dba90` | CShadowCamera::Update | CShadowCamera | READ | No |
| `0x7fb5a8` | CVisibilityPlugins::SetAtomicRenderCallback | CVisibilityPlugins | READ | No |
| `0x7db6cc` | ShCamStdClumpRenderCB | — | READ | No |
| `0x3bb7c0` | ClumpAtomicStreamRead | — | READ | No |
| `0x3ba260` | RpClumpCreateSpace | — | READ | No |
| `0x3ba44c` | RpAtomicCreate | — | READ | No |
| `0x3ba7e0` | RpAtomicClone | — | READ | No |
| `0x55e7c0` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x3b9b08` | AtomicDefaultRenderCallBack | — | — | DATA | No |
