# Global `PTR_NumActiveMarkers_00951d68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951d68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 d2 df 00 00 00 00 00`

**Decoded Value:** `00dfd260`

### C-like Declaration

```c
// Global Variable: PTR_NumActiveMarkers_00951d68
// Address:  0x951d68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 d2 df 00 00 00 00 00
// Decoded value:   00dfd260

pointer PTR_NumActiveMarkers_00951d68 = 00dfd260;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e5870` | C3dMarkers::Render | C3dMarkers | READ | No |
| `0x7e426c` | C3dMarkers::Init | C3dMarkers | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfd260` | — | — | — | DATA | No |
