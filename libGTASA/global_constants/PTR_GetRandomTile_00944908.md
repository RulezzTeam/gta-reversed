# Global `PTR_GetRandomTile_00944908`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944908` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 e7 62 00 00 00 00 00`

**Decoded Value:** `0062e760`

### C-like Declaration

```c
// Global Variable: PTR_GetRandomTile_00944908
// Address:  0x944908
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 e7 62 00 00 00 00 00
// Decoded value:   0062e760

pointer PTR_GetRandomTile_00944908 = 0062e760;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3270b4` | Interior_c::GetRandomTile | Interior_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x62e760` | Interior_c::GetRandomTile | — | — | DATA | No |
