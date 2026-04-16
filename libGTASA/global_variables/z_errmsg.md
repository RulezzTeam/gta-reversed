# Global `z_errmsg`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95be20` |
| **Type** | `char *[10]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 80 bytes |

## Comments

**EOL Comment:** zutil.c:16

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0a 94 81 00 00 00 00 00 7c a1 81 00 00 00 00 00 fd 6f 85 00 00 00 00 00 87 a1 81 00 00 00 00 00 92 a1 81 00 00 00 00 00 9f a1 81 00 00 00 00 00 18 55 81 00 00 00 00 00 fd 5e 81 00 00 00 00 00 aa a1 81 00 00 00 00 00 fd 6f 85 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: z_errmsg
// Address:  0x95be20
// Type:     char *[10]
// Size:     80 bytes
// Section:  .data
// Initialized: Yes
// Comment:  zutil.c:16

// Raw bytes (hex): 0a 94 81 00 00 00 00 00 7c a1 81 00 00 00 00 00 fd 6f 85 00 00 00 00 00 87 a1 81 00 00 00 00 00 92 a1 81 00 00 00 00 00 9f a1 81 00 00 00 00 00 18 55 81 00 00 00 00 00 fd 5e 81 00 00 00 00 00 aa a1 81 00 00 00 00 00 fd 6f 85 00 00 00 00 00

char *[10] z_errmsg = 0x0a94810000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cac8` | — | — | DATA | No |
| `0x3b1b30` | gzerror | — | DATA | No |
| `0x3b6838` | zError | — | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x81940a` | — | — | — | DATA | No |
