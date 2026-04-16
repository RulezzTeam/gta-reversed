# Global `PTR_aPermanentShadows_00951fd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951fd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 6a df 00 00 00 00 00`

**Decoded Value:** `00df6ab0`

### C-like Declaration

```c
// Global Variable: PTR_aPermanentShadows_00951fd8
// Address:  0x951fd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 6a df 00 00 00 00 00
// Decoded value:   00df6ab0

pointer PTR_aPermanentShadows_00951fd8 = 00df6ab0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e2078` | CShadows::RemoveOilInArea | CShadows | READ | No |
| `0x7e2138` | CShadows::GunShotSetsOilOnFire | CShadows | READ | No |
| `0x7e252c` | CShadows::TidyUpShadows | CShadows | READ | No |
| `0x7e1d40` | CShadows::UpdatePermanentShadows | CShadows | READ | No |
| `0x7dd420` | CShadows::Init | CShadows | READ | No |
| `0x7dd5c4` | CShadows::AddPermanentShadow | CShadows | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdf6ab0` | — | — | — | DATA | No |
