# Global `PTR_LoadAllTextureDBs_00942588`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942588` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 1a 47 00 00 00 00 00`

**Decoded Value:** `00471ae0`

### C-like Declaration

```c
// Global Variable: PTR_LoadAllTextureDBs_00942588
// Address:  0x942588
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 1a 47 00 00 00 00 00
// Decoded value:   00471ae0

pointer PTR_LoadAllTextureDBs_00942588 = 00471ae0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3229b4` | CTouchInterface::LoadAllTextureDBs | CTouchInterface | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x471ae0` | CTouchInterface::LoadAllTextureDBs | — | — | DATA | No |
