# Global `PTR_LoadInitialWeapons_00942720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942720` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `54 96 49 00 00 00 00 00`

**Decoded Value:** `00499654`

### C-like Declaration

```c
// Global Variable: PTR_LoadInitialWeapons_00942720
// Address:  0x942720
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 54 96 49 00 00 00 00 00
// Decoded value:   00499654

pointer PTR_LoadInitialWeapons_00942720 = 00499654;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322ce4` | CStreaming::LoadInitialWeapons | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x499654` | CStreaming::LoadInitialWeapons | — | — | DATA | No |
