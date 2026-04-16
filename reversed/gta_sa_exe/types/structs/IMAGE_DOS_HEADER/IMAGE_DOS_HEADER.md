# Struct `IMAGE_DOS_HEADER`

| Property | Value |
| -------- | ----- |
| **Category** | `/DOS` |
| **Size** | 128 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | e_magic | char[2] | 2 |  | Magic number |
| 0x2 | e_cblp | word | 2 |  | Bytes of last page |
| 0x4 | e_cp | word | 2 |  | Pages in file |
| 0x6 | e_crlc | word | 2 |  | Relocations |
| 0x8 | e_cparhdr | word | 2 |  | Size of header in paragraphs |
| 0xa | e_minalloc | word | 2 |  | Minimum extra paragraphs needed |
| 0xc | e_maxalloc | word | 2 |  | Maximum extra paragraphs needed |
| 0xe | e_ss | word | 2 |  | Initial (relative) SS value |
| 0x10 | e_sp | word | 2 |  | Initial SP value |
| 0x12 | e_csum | word | 2 |  | Checksum |
| 0x14 | e_ip | word | 2 |  | Initial IP value |
| 0x16 | e_cs | word | 2 |  | Initial (relative) CS value |
| 0x18 | e_lfarlc | word | 2 |  | File address of relocation table |
| 0x1a | e_ovno | word | 2 |  | Overlay number |
| 0x1c | e_res[4] | word[4] | 8 |  | Reserved words |
| 0x24 | e_oemid | word | 2 |  | OEM identifier (for e_oeminfo) |
| 0x26 | e_oeminfo | word | 2 |  | OEM information; e_oemid specific |
| 0x28 | e_res2[10] | word[10] | 20 |  | Reserved words |
| 0x3c | e_lfanew | dword | 4 |  | File address of new exe header |
| 0x40 | e_program | byte[64] | 64 |  | Actual DOS program |
