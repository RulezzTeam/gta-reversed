# Memory Graph

## Memory Sections

| Section | Start | End | Size | Flags | Init? | Function Readers | Function Writers |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `Headers` | 0x400000 | 0x4003ff | 1024 | r | Yes | 0 | 0 |
| `.text` | 0x401000 | 0x856fff | 4546560 | rx | Yes | 2 | 1 |
| `_rwcseg` | 0x857000 | 0x857fff | 4096 | rx | Yes | 0 | 0 |
| `.rdata` | 0x858000 | 0x8a3fff | 311296 | r | Yes | 0 | 0 |
| `.data` | 0x8a4000 | 0xc9dfff | 4169728 | rw | Yes | 445 | 21 |
| `_TEXT_HA` | 0xc9e000 | 0xcaefff | 69632 | rw | Yes | 0 | 0 |
| `_rwdseg` | 0xcaf000 | 0xcaffff | 4096 | rw | Yes | 0 | 0 |
| `.rsrc` | 0xcb0000 | 0xcb0fff | 4096 | r | Yes | 0 | 0 |
| `.text` | 0xcb1000 | 0x12fafff | 6594560 | rwx | Yes | 2 | 1 |
| `.init` | 0x12fb000 | 0x1300fff | 24576 | rwx | Yes | 0 | 0 |
| `.data` | 0x1301000 | 0x1555fff | 2445312 | rwx | Yes | 445 | 21 |
| `.HOODLUM` | 0x1556000 | 0x1576fff | 135168 | rwx | Yes | 0 | 0 |
| `tdb` | 0xffdff000 | 0xffdfffff | 4096 | rw | Yes | 0 | 0 |
