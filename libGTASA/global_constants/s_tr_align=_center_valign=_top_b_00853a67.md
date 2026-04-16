# Global `s_<tr_align="center"_valign="top"_b_00853a67`

| Property | Value |
| -------- | ----- |
| **Address** | `0x853a67` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 103 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `3c 74 72 20 61 6c 69 67 6e 3d 22 63 65 6e 74 65 72 22 20 76 61 6c 69 67 6e 3d 22 74 6f 70 22 20 62 67 63 6f 6c 6f 72 3d 22 23 30 30 30 30 30 30 22 3e 20 20 20 20 20 3c 74 64 20 68 65 69 67 68 74 3d 22 32 32 22 20 63 6f 6c 73 70 61 6e 3d 22 32 22 3e 26 6e 62 73 70 3b 3c 2f 74 64 3e 20 20 3c 2f 74 72 3e 0a 00`

**Decoded Value:** `<tr align="center" valign="top" bgcolor="#000000">     <td height="22" colspan="2">&nbsp;</td>  </tr> `

### C-like Declaration

```c
// Global Variable: s_<tr_align="center"_valign="top"_b_00853a67
// Address:  0x853a67
// Type:     string
// Size:     103 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 3c 74 72 20 61 6c 69 67 6e 3d 22 63 65 6e 74 65 72 22 20 76 61 6c 69 67 6e 3d 22 74 6f 70 22 20 62 67 63 6f 6c 6f 72 3d 22 23 30 30 30 30 30 30 22 3e 20 20 20 20 20 3c 74 64 20 68 65 69 67 68 74 3d 22 32 32 22 20 63 6f 6c 73 70 61 6e 3d 22 32 22 3e 26 6e 62 73 70 3b 3c 2f 74 64 3e 20 20 3c 2f 74 72 3e 0a 00
// Decoded value:   <tr align="center" valign="top" bgcolor="#000000">     <td height="22" colspan="2">&nbsp;</td>  </tr>


const char* s_<tr_align="center"_valign="top"_b_00853a67 = "<tr align=\"center\" valign=\"top\" bgcolor=\"#000000\">     <td height=\"22\" colspan=\"2\">&nbsp;</td>  </tr>\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61af38` | CMenuManager::SaveStatsToFile | CMenuManager | PARAM | No |
