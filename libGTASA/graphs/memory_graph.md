# Memory Graph

## Memory Sections

| Section | Start | End | Size | Flags | Init? | Function Readers | Function Writers |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `segment_0.1` | 0x100000 | 0x10018f | 400 | r | Yes | 0 | 0 |
| `.hash` | 0x100190 | 0x12588f | 153344 | r | Yes | 0 | 0 |
| `.dynsym` | 0x125890 | 0x1a5fd7 | 526152 | r | Yes | 0 | 0 |
| `.dynstr` | 0x1a5fd8 | 0x271aee | 834327 | r | Yes | 0 | 0 |
| `.gnu.version` | 0x271af0 | 0x27c635 | 43846 | r | Yes | 0 | 0 |
| `.gnu.version_r` | 0x27c638 | 0x27c677 | 64 | r | Yes | 0 | 0 |
| `.rela.dyn` | 0x27c678 | 0x2f3c9f | 489000 | r | Yes | 0 | 0 |
| `.rela.plt` | 0x2f3ca0 | 0x318e87 | 152040 | r | Yes | 0 | 0 |
| `.plt` | 0x318e90 | 0x331a9f | 101392 | rx | Yes | 0 | 0 |
| `.text` | 0x331aa0 | 0x80bd83 | 5087972 | rx | Yes | 0 | 0 |
| `.rodata` | 0x80bd90 | 0x86670b | 371068 | r | Yes | 0 | 0 |
| `.eh_frame_hdr` | 0x86670c | 0x887e27 | 136988 | r | Yes | 0 | 0 |
| `.eh_frame` | 0x887e28 | 0x910e97 | 561264 | r | Yes | 0 | 0 |
| `.init_array` | 0x921958 | 0x921dff | 1192 | r | Yes | 0 | 0 |
| `.fini_array` | 0x921e00 | 0x921e17 | 24 | r | Yes | 0 | 0 |
| `.data.rel.ro` | 0x921e20 | 0x93d57f | 112480 | r | Yes | 0 | 0 |
| `.dynamic` | 0x93d580 | 0x93d7ef | 624 | r | Yes | 0 | 0 |
| `.got` | 0x93d7f0 | 0x951fff | 83984 | r | Yes | 0 | 0 |
| `.data` | 0x952000 | 0x98f890 | 252049 | rw | Yes | 1 | 1 |
| `.bss` | 0x98f8c0 | 0xe3de8f | 4908496 | rw | No | 16 | 11 |
| `EXTERNAL` | 0xe3e000 | 0xe3e88f | 2192 | rw | No | 0 | 0 |
| `.comment` | 0x0 | 0x63 | 100 |  | Yes | 0 | 0 |
| `.debug_abbrev` | 0x0 | 0xc0261 | 787042 |  | Yes | 0 | 0 |
| `.debug_info` | 0x0 | 0x135b302 | 20296451 |  | Yes | 0 | 0 |
| `.debug_line` | 0x0 | 0x41a412 | 4301843 |  | Yes | 0 | 0 |
| `.debug_loc` | 0x0 | 0x6604aa | 6685867 |  | Yes | 0 | 0 |
| `.debug_macinfo` | 0x0 | 0x2ca | 715 |  | Yes | 0 | 0 |
| `.debug_pubnames` | 0x0 | 0x144fd9 | 1331162 |  | Yes | 0 | 0 |
| `.debug_pubtypes` | 0x0 | 0x15daab | 1432236 |  | Yes | 0 | 0 |
| `.debug_ranges` | 0x0 | 0x1d9baf | 1940400 |  | Yes | 0 | 0 |
| `.debug_str` | 0x0 | 0x222bab | 2239404 |  | Yes | 0 | 0 |
| `.shstrtab` | 0x0 | 0x146 | 327 |  | Yes | 0 | 0 |
| `.strtab` | 0x0 | 0xe6dc8 | 945609 |  | Yes | 0 | 0 |
| `.symtab` | 0x0 | 0xde23f | 909888 |  | Yes | 0 | 0 |
| `_elfSectionHeaders` | 0x0 | 0x83f | 2112 |  | Yes | 0 | 0 |
