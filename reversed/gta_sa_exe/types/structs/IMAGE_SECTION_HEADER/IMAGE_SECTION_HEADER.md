# Struct `IMAGE_SECTION_HEADER`

| Property | Value |
| -------- | ----- |
| **Category** | `/PE` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Misc`](../../unions/Misc/Misc.md) |
| `struct_field` | `ImageBaseOffset32` |
| `struct_field` | [`SectionFlags`](../../enums/SectionFlags/SectionFlags.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Name | char[8] | 8 |  |  |
| 0x8 | Misc | Misc | 4 |  |  |
| 0xc | VirtualAddress | ImageBaseOffset32 | 4 |  |  |
| 0x10 | SizeOfRawData | dword | 4 |  |  |
| 0x14 | PointerToRawData | dword | 4 |  |  |
| 0x18 | PointerToRelocations | dword | 4 |  |  |
| 0x1c | PointerToLinenumbers | dword | 4 |  |  |
| 0x20 | NumberOfRelocations | word | 2 |  |  |
| 0x22 | NumberOfLinenumbers | word | 2 |  |  |
| 0x24 | Characteristics | SectionFlags | 4 |  |  |
