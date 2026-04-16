# Global `ViewsFileName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cd48` |
| **Type** | `RwChar[12]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** skeleton.cpp:160

**Plate Comment:** ViewsFileName

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `2e 2f 76 69 65 77 73 2e 74 78 74 00`

**Decoded Value:** `./views.txt`

### C-like Declaration

```c
// Global Variable: ViewsFileName
// Address:  0x98cd48
// Type:     RwChar[12]
// Size:     12 bytes
// Section:  .data
// Initialized: Yes
// Comment:  skeleton.cpp:160

// Raw bytes (hex): 2e 2f 76 69 65 77 73 2e 74 78 74 00
// Decoded value:   ./views.txt

const char* ViewsFileName = "./views.txt";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6d530c` | RsSavePresetView | — | PARAM | No |
| `0x6d4fdc` | RsLoadPresetViews | — | PARAM | No |
