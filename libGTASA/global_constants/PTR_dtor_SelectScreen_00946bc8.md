# Global `PTR_~SelectScreen_00946bc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946bc8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c 6b 46 00 00 00 00 00`

**Decoded Value:** `00466b5c`

### C-like Declaration

```c
// Global Variable: PTR_~SelectScreen_00946bc8
// Address:  0x946bc8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c 6b 46 00 00 00 00 00
// Decoded value:   00466b5c

pointer PTR_~SelectScreen_00946bc8 = 00466b5c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b634` | SelectScreen::~SelectScreen | SelectScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x466b5c` | SelectScreen::~SelectScreen | — | — | DATA | No |
