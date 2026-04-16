# Global `PTR_ms_pRemapTexture_009516b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9516b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 da c8 00 00 00 00 00`

**Decoded Value:** `00c8dab0`

### C-like Declaration

```c
// Global Variable: PTR_ms_pRemapTexture_009516b0
// Address:  0x9516b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 da c8 00 00 00 00 00
// Decoded value:   00c8dab0

pointer PTR_ms_pRemapTexture_009516b0 = 00c8dab0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x560028` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | READ | No |
| `0x63e134` | CObject::Render | CObject | READ | No |
| `0x7a5f14` | CVehicle::SetupRender | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xc8dab0` | — | — | — | DATA | No |
