# Struct `IMAGE_OPTIONAL_HEADER32`

| Property | Value |
| -------- | ----- |
| **Category** | `/PE` |
| **Size** | 224 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `ImageBaseOffset32` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`IMAGE_NT_HEADERS32`](../IMAGE_NT_HEADERS32/IMAGE_NT_HEADERS32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Magic | word | 2 |  |  |
| 0x2 | MajorLinkerVersion | byte | 1 |  |  |
| 0x3 | MinorLinkerVersion | byte | 1 |  |  |
| 0x4 | SizeOfCode | dword | 4 |  |  |
| 0x8 | SizeOfInitializedData | dword | 4 |  |  |
| 0xc | SizeOfUninitializedData | dword | 4 |  |  |
| 0x10 | AddressOfEntryPoint | ImageBaseOffset32 | 4 |  |  |
| 0x14 | BaseOfCode | ImageBaseOffset32 | 4 |  |  |
| 0x18 | BaseOfData | ImageBaseOffset32 | 4 |  |  |
| 0x1c | ImageBase | pointer32 | 4 |  |  |
| 0x20 | SectionAlignment | dword | 4 |  |  |
| 0x24 | FileAlignment | dword | 4 |  |  |
| 0x28 | MajorOperatingSystemVersion | word | 2 |  |  |
| 0x2a | MinorOperatingSystemVersion | word | 2 |  |  |
| 0x2c | MajorImageVersion | word | 2 |  |  |
| 0x2e | MinorImageVersion | word | 2 |  |  |
| 0x30 | MajorSubsystemVersion | word | 2 |  |  |
| 0x32 | MinorSubsystemVersion | word | 2 |  |  |
| 0x34 | Win32VersionValue | dword | 4 |  |  |
| 0x38 | SizeOfImage | dword | 4 |  |  |
| 0x3c | SizeOfHeaders | dword | 4 |  |  |
| 0x40 | CheckSum | dword | 4 |  |  |
| 0x44 | Subsystem | word | 2 |  |  |
| 0x46 | DllCharacteristics | word | 2 |  |  |
| 0x48 | SizeOfStackReserve | dword | 4 |  |  |
| 0x4c | SizeOfStackCommit | dword | 4 |  |  |
| 0x50 | SizeOfHeapReserve | dword | 4 |  |  |
| 0x54 | SizeOfHeapCommit | dword | 4 |  |  |
| 0x58 | LoaderFlags | dword | 4 |  |  |
| 0x5c | NumberOfRvaAndSizes | dword | 4 |  |  |
| 0x60 | DataDirectory | IMAGE_DATA_DIRECTORY[16] | 128 |  |  |
