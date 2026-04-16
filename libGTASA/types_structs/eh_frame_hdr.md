# Struct `eh_frame_hdr`

| Property | Value |
| -------- | ----- |
| **Category** | `/` |
| **Size** | 4 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | eh_frame_hdr_version | byte | 1 |  | Exception Handler Frame Header Version |
| 0x1 | eh_frame_pointer_encoding | dwfenc | 1 |  | Exception Handler Frame Pointer Encoding |
| 0x2 | eh_frame_desc_entry_count_encoding | dwfenc | 1 |  | Encoding of # of Exception Handler FDEs |
| 0x3 | eh_frame_table_encoding | dwfenc | 1 |  | Exception Handler Table Encoding |
