# Global `s_size="5"_face="Arial,_Helvetica,_00853967`

| Property | Value |
| -------- | ----- |
| **Address** | `0x853967` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 51 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `73 69 7a 65 3d 22 35 22 20 66 61 63 65 3d 22 41 72 69 61 6c 2c 20 48 65 6c 76 65 74 69 63 61 2c 20 73 61 6e 73 2d 73 65 72 69 66 22 3e 3c 62 72 3e 0a 00`

**Decoded Value:** `size="5" face="Arial, Helvetica, sans-serif"><br> `

### C-like Declaration

```c
// Global Variable: s_size="5"_face="Arial,_Helvetica,_00853967
// Address:  0x853967
// Type:     string
// Size:     51 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 73 69 7a 65 3d 22 35 22 20 66 61 63 65 3d 22 41 72 69 61 6c 2c 20 48 65 6c 76 65 74 69 63 61 2c 20 73 61 6e 73 2d 73 65 72 69 66 22 3e 3c 62 72 3e 0a 00
// Decoded value:   size="5" face="Arial, Helvetica, sans-serif"><br>


const char* s_size="5"_face="Arial,_Helvetica,_00853967 = "size=\"5\" face=\"Arial, Helvetica, sans-serif\"><br>\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61aea8` | CMenuManager::SaveStatsToFile | CMenuManager | PARAM | No |
